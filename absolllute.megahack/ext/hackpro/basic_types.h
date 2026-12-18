#pragma once

#include <compare>
#include <concepts>
#include <cstddef>
#include <cstdint>
#include <format>
#include <functional>
#include <string>
#include <vector>

namespace hackpro
{
    using Bool = bool;
    using Int = int64_t;
    using Decimal = double;
    using String = std::string;
    using Bytes = std::vector<uint32_t>;

    struct Hack;
    struct Action;
    struct Ruleset;

    template <typename T>
    using Underlying = std::conditional_t<std::is_same_v<T, Hack>, Bool, T>;

    class Tag
    {
    public:
        explicit constexpr Tag(std::size_t n) noexcept : m_tag(n) {}
        constexpr Tag() noexcept : Tag(0) {}

        [[nodiscard]] constexpr std::size_t get() const noexcept { return m_tag; }

        constexpr auto operator<=>(const Tag&) const noexcept = default;

        std::size_t m_tag;
    };

    template <typename T>
    class TypedTag : public Tag
    {
    public:
        using ValueType = T;
        using Tag::Tag;
    };

    template <typename T, typename U> requires (!std::same_as<T, U>)
    bool operator==(const TypedTag<T>&, const TypedTag<U>&) = delete;

    template <typename T, typename U> requires (!std::same_as<T, U>)
    auto operator<=>(const TypedTag<T>&, const TypedTag<U>&) = delete;
}

template <>
struct std::hash<hackpro::Tag>
{
    std::size_t operator()(const hackpro::Tag& t) const noexcept
    {
        return std::hash<std::size_t>{}(t.get());
    }
};

template <typename T>
struct std::hash<hackpro::TypedTag<T>> : std::hash<hackpro::Tag> {};

template <>
struct std::formatter<hackpro::Tag, char> : std::formatter<std::size_t, char>
{
    template <typename FormatContext>
    auto format(const hackpro::Tag& v, FormatContext& ctx) const
    {
        return std::formatter<std::size_t, char>::format(v.get(), ctx);
    }
};

template <typename T>
struct std::formatter<hackpro::TypedTag<T>, char> : std::formatter<hackpro::Tag, char> {};