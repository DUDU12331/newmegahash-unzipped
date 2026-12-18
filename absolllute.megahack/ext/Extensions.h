#pragma once

#include "hackpro/basic_types.h"
#include <Geode/loader/EventExport.hpp>

#define MY_MOD_ID "absolllute.megahack"

namespace mega::api
{
    GEODE_EVENT_EXPORT(geode::Result<hackpro::TypedTag<hackpro::Ruleset>>, registerRuleset, (std::span<std::pair<std::string_view, bool>> ruleset), (ruleset));

    GEODE_EVENT_EXPORT(geode::Result<>, toggleRuleset, (hackpro::TypedTag<hackpro::Ruleset> tag, bool enabled), (tag, enabled));
}