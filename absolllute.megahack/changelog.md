# v9.3.1

## Changes
- Added Auto Practice Mode
- Added Force Ghost Trail
- Added Hide Icon Stealer
- Added Hide Iconic (Garage)
- No Wave Trail Behind now overrides Trail Always On
- Uncomplete Level now has a confirmation popup

## Fixes
- Fixed No Wave Trail Behind crash
- Fixed Menu Snow not always loading
- Fixed StartPos Switcher Disable in Practice
- Fixed StartPos Switcher hiding end level text with coins
- Fixed Smart StartPos Gravity Portal definition
- Fixed Trail Always On crash
- Fixed oriented hitbox opacity
- Fixed Android STL related crashes

# v9.3.0
2026-12-12

## Frame Extrapolation Pro
- Added Camera Trigger extrapolation
- Added Follow Player Y extrapolation
- Added locked object extrapolation
- Improved player rotation extrapolation
- Improved teleport loop support

## Mod Changes
- Added Auto StartPos
- Added Character Filter Bypass
- Added Mirror Speed
- Added Fill Death Object to Show Hitboxes
- Added Fill Player to Show Hitboxes
- Added Attempt & Jump setter
- Added Graphics shortcut
- Added Options shortcut
- Added Restart Game shortcut
- FPS Bypass now works on macOS through SDL Mod
- Physics TPS now works without Lock Delta on all platforms
- Settings shortcut now opens the settings menu (pre-v9.2 behaviour)
- Smart StartPos accuracy improved
- StartPos Switcher no longer resets to 0% when exiting practice mode
- Uncomplete Level now resets progress & level time fields
- Uncomplete Level now works from main level select pages

## Misc Changes
- Added auto-migration of old replays to new directory
- Improved mobile UI performance
- Reduced nxUI version label size
- Optimised various features

## Fixes
- Fixed replay saving issue on Unicode paths (Windows)
- Fixed fullscreen level popup showing when another mod toggles fullscreen
- Fixed Physics Bypass only working with Lock Delta enabled
- Fixed Physics Bypass not working on macOS
- Fixed wrong percentage and timestamps with Physics Bypass

# v9.2.3
2026-12-02

## Fixes
- Fixed a crash when downgrading to versions below v9.2.0
- Fixed Windows launch crash

# v9.2.2
2026-11-30

## Changes
- Added Multiple Edit Trails custom colours
- Added No Death X
- Added Respawn Time option for new bests
- Re-added Practice Mode shortcut

## Fixes
- Fixed Compact Lists not hiding level index
- Fixed Icon Stealer not displaying (now at the bottom as left-menu is gone)
- Fixed Show Trajectory being drawn a frame behind
- Fixed Show Trajectory crashing in the editor
- Fixed Practice Music forcing Practice Music Sync off when disabled

# v9.2.1
2026-11-28

## Fixes
- Fixed a launch crash on Android

# v9.2.0
2026-11-27

## Mod Changes
- Re-added Classic Wave Trail
- Re-added Restart Level shortcut

## Favourites Changes
- Added next/prev keybind
- Added controller input support
- Changing slices is now done by holding
- Keyboard shortcuts 1-8 now toggle instead of select while held

## Misc Changes
- Base icons are no longer linked to Mega Hack save data
- Fully migrated to asp::fs
- Mega Hack Installer is now a dependency (as it is required for updates)
- Mobile launch button now hides during levels and when the interface is open

## Fixes
- Fixed Frame Stepper keybinds not working
- Fixed Keybinds Disable in Editor not saving
- Fixed Menu Snow crash on macOS
- Fixed hazard slope hitboxes having an incorrect stroke size
- Fixed Level Edit causing the pause menu to display incorrectly
- Fixed a crash caused by empty number inputs on Android
- Fixed a crash on Android32

# v9.2.0-beta.4
2026-11-25

## Changes
- Show Hitboxes now displays correctly for hazard slopes
- StartPos Switcher now switches while paused

## Fixes
- Fixed a crash when opening the menu
- Fixed a crash when opening the editor
- Fixed a crash related to text rendering
- Fixed scroll hook not blocking correctly
- Fixed hitboxes not showing with Bismuth

# v9.2.0-beta.3
2026-11-24

## Core Changes
- Initial 2.2091 support
- Added macOS support
- Added Favourites Wheel
- Added Mega Hack Geode settings shortcut
- Unified mobile and desktop builds
- Mobile interface is now available on desktop
- Mobile launch button is now available on desktop
- Interface keybinds are now editable within Mega Hack's Geode settings
- Home & Keybind tabs are no longer extensions
- Fonts now load upon changing language
- Removed non-functional Arabic translations
- Removed libsodium dependency
- Updated Demonlist ruleset

## Mod Changes
- Added Hide Text Alerts
- Added No Playtest Zoom
- Added Noclip Passable Platformer
- Added Show Clicks to Hitbox Trail
- Increased Frame Stepper step-back cap to 256
- Reworked StartPos Switcher, Classic Interface available
- Reworked Practice Bug Fix
- Retired Classic Wave Trail
- Retired Accurate Percentage Better Calculation
- Retired Practice and Restart utilities
- Retired rebind utilities

## Mod Fixes
- Fixed Confirm Exit not working
- Fixed Ball Rotation Bug not calculating properly in dual mode
- Fixed Force Platformer affecting level-length
- Fixed Player One On Top not reverting when disabled
- Fixed Practice Music not turning off when disabled
- Fixed Respawn Time applying when there was no death
- Fixed Show Trajectory P2 input not displaying properly
- Fixed Show Trajectory sometimes crashing in-editor
- Fixed Show Trajectory bug that would show incorrect paths one frame after landing
- Fixed new best popup showing when Safe Mode enabled
- Fixed undefined behaviour with Show Trajectory when using time-warps above 1.0x

## nxUI
- Added custom nxUI theming
- Improved automatic scaling across resolutions
- Fixed nxUI not drawing when switching resolutions but not texture quality
- Fixed L/R SHIFT & CTRL not being bindable
- Fixed a bug where keybinds may not save

# v9.1.3
2026-04-17

## Fixes
- Fixed file pickers not working as intended on mobile
- Fixed Show Trajectory breaking orb-activation for player two

# v9.1.2
2026-04-17

## Changes
- nxUI now batches all rendering
- nxUI scrolling no longer snaps
- Improved Replay accuracy

## Fixes
- Fixed a launch crash caused by corrupted save data
- Fixed a launch crash caused by Borderless Classic conflicting with regular fullscreen
- Fixed nxUI label background widths not calculating correctly
- Fixed Auto Clicker not working as expected
- Fixed Shift/Control keys not being bindable
- Fixed rebinds not being single-key

# v9.1.1
2026-03-11

## Fixes
- Fixed crash caused by Slider Bypass conflicting with BetterEdit
- Fixed StartPos Quick Switch showing on Android

# v9.1.0
2026-03-10

## Changes
- Added Icon Stealer
- Added Selected Objects Only to Show Hitboxes
- Added StartPos Switcher Quick Switch toggle
- Slider Bypass now supports scale slider
- Improved Better Touch Priority support

## Fixes
- Fixed Mega Hack button on Android not disappearing
- Fixed Auto Music Sync not accounting for Music Offset
- Fixed Noclip Endscreen Extras not appearing correctly
- Fixed passable hitboxes not colouring correctly
- Fixed possible OpenSSL linkage issues

# v9.1.0-beta.8
2026-02-24

## Changes
- Android 2.208 Support

# v9.1.0-beta.7
2026-02-17

## Changes
- Initial Geode v5 support
- Migrated from legacy web APIs to Geode web utils

## Fixes
- Fixed a few crashes
- Fixed AVX2 being unintentionally enabled

# v9.1.0-beta.6
2026-02-13

## Changes
- Added StartPos Switcher quick switch
- Added Replay Open Folder
- Added Crash Game to Utilities
- Replay now supports practice Dash orb
- Random Seed now supports variance
- Replay accuracy improved
- Rewritten hook priorities are now late
- Blocking hook priorities are now early

## Fixes
- Fixed Replay convert failing on valid replays
- Fixed Replay not supporting non-singleton game layers
- Fixed Practice Bug Fix position issues
- Fixed Accurate Percent & Best Run not flooring percentages
- Fixed pressed keybinds activating when they shouldn't
- Fixed keyboard state not resetting when losing focus
- Fixed nxUI popups soft-locking the interface

# v9.1.0-beta.5
2026-01-28

## Changes
- Added Accurate Percentage Better Calculation (fixes StartPos!)
- Accurate Percentage now accepts decimals from 0-7
- Player Rebinds now work with CBS/CoS

## Fixes
- Fixed Borderless Classic making no changes when toggled off
- Fixed launch crash with Borderless Classic and regular Fullscreen
- Fixed Iconic Same Dual Colour not applying to effects
- Fixed Player Rebinds not working and related crashes

# v9.1.0-beta.4
2026-01-27

## Fixes
- Fixed StartPos Switcher ordering

# v9.1.0-beta.3
2026-01-27

## Changes
- Added CBS Tick Highlighting in Show Hitbox Trail
- Added Show Hitbox Trail Opacity
- Added Trail Always On
- Improved Crash Handler

## Fixes
- Fixed a launch crash
- Fixed a crash when switching windowed/fullscreen modes
- Fixed black frame when loading GD
- Fixed texture corruption when switching windowed/fullscreen modes
- Fixed progress bars progression at 0.5x speed
- Fixed Stop Triggers on Death continuing platform timer after death 
- Fixed Solid Wave Trail not working
- Fixed nxUI labels not trimming correctly

# v9.1.0-beta.2
2026-01-25

## Fixes
- Fixed an issue causing Mega Hack to not open
- Fixed an issue causing Mega Hack to fail to launch on Windows 10

# v9.1.0-beta.1
2026-01-24

## Changes
- Initial 2.2081 support
- Added Auto-Update
- Added Challenge Bypass
- Added Click Between/On Steps shortcut
- Added Icon Randomiser to the Cosmetic menu
- Added Keymaster Vault Room Bypass
- Added RobsVault shortcuts
- Added Show Hitboxes Hide Activated Objects option
- Added Show Hitboxes Player Rotation option
- Added Velocity & Death options to Status labels
- Cheat Safety and Interface tabs now bindable

## Fixes
- Fixed gamevar settings not being locked in-game when blocked by a ruleset
- Fixed login popup allowed to open twice
- Fixed crash when modifying keybinds on disallowed tabs
- Fixed Show Hitbox Trail having lingering orient boxes
- Fixed Stop Triggers on Death conflicting with Click Between Frames (syzzi's)

## Windows Interface (nxUI)
- Refactored rendering pipeline
- Added show/hide animations to dropdowns and tabs
- Mouse hover/focus effect now consistent across objects
- Removed deprecated OpenGL drawing functions
- Removed WindowProc hook
- Fixed rendering issues on certain platforms (Wayland/ATI/AMD)
- Fixed input fallthough when using Mega Hack textboxes
- Fixed tab menu button colour not theming correctly

# v9.0.11
2026-01-02

## Changes
- Added "Requires Show Hitboxes" option to Show Hitbox Trail 

## Fixes
- Fixed a crash with label positioning
- Fixed gamemode animations not running initially
- Fixed editor hitboxes not updating properly

# v9.0.10
2026-01-02

## Changes
- Added Icon Randomiser
- Added positions top-centre and bottom-centre Status label positions
- Added Vanilla Progress Bar to Iconic
- Iconic home page organised into switcher-style interface
- Refactored popups, now all derive FLAlertLayer
- Scroll threshold added to Mega Hack UIs
- Show Trajectory now supports Dashing
- Show Trajectory accuracy improved
- Show Hitboxes, Hitbox Trail, and Show Trajectory now use seperate draw nodes

## Fixes
- Fixed Editor Extension transformations (thanks alphalaneous!!)
- Fixed Iconic setting the incorrect cube frame
- Fixed Iconic not correctly handling black on trail, particles, and dash fire
- Fixed Pause During Complete not always cancelling the end animation 
- Fixed popup double-free on close
- Fixed scroll velocity not consistent across framerates
- Fixed Show Trajectory simulated player hitboxes not being reset properly
- Fixed Show Trajectory visual effect issues
- Fixed StartPos Switcher causing mouse cursor to occasionally appear
- Fixed vanilla Show Hitboxes not being visible

# v9.0.9
2025-12-17

## Changes
- Added Geode DevTools shortcut
- Added Player 1 on Top
- Show Trajectory now supports the Drop orb

## Fixes
- Fixed Auto Clicker crashing when hold and release are both set to zero
- Fixed No End Shake not always working
- Fixed No Wave Pulse only working when Wave Pulse Size enabled

# v9.0.8
2025-12-17

## Changes
- Added Auto Clicker
- Added Auto-Select toggle for Search
- Added Coin Shower
- Added No End Shake
- Added No Robot/Swing Fire
- Added Replay option to block inputs
- Added Show Layout colour options
- Added Show Trajectory iterations/thickness options
- Added a small delay when auto-selecting Search
- Added Festive theme
- Show Trajectory now works with orbs

## Fixes
- Fixed Collect Coins in Practice blasting coins everywhere
- Fixed Iconic saving unlinked P2 icons incorrectly
- Fixed restart keybind working during end animation
- Fixed No Circle Effect not applying to mini or wave portals
- Fixed No Death Effect not persisting the wave trail
- Fixed No Wave Pulse / Wave Pulse Size flickering & P2 issues
- Fixed Platformer double-inputs on Replay and CPS labels
- Fixed Replay sometimes not saving Platformer inputs correctly 
- Fixed Show Trajectory crash when entering dual portals
- Fixed Windows UI keybinds toggling when inputting in fields
- Fixed Windows UI scaling not saving properly with Borderless Classic
- Fixed Windows UI sometimes soft-locking

# v9.0.7
2025-12-09

## Changes
- Added No Circle Effect
- Attempt status formatting changed to "Attempt {}"
- Show Hitboxes now updates while paused

## Fixes
- Fixed CPS counter showing P2 counter when not in dual mode
- Fixed frame drops introduced with v9.0.5
- Fixed Show Hitboxes not showing rotated hitboxes in editor on load
- Fixed StartPos Switcher hiding cursor whilst switching when paused
- Fixed z-order issues on mobile

# v9.0.6
2025-12-09

## Changes
- Menu Snow now loads "snow.png" if available in Resources

## Fixes
- Fixed Collect Coins in Practice visual bug
- Fixed Respawn Time / No New Best Popup not restarting
- Fixed Show Hitboxes editor crash for real
- Fixed mobile UI showing info buttons when inappropriate

# v9.0.5
2025-12-08

## Fixes
- Fixed Endscreen crash with Show Hitboxes when clicking edit

# v9.0.4
2025-12-08

## Changes
- Added Best Run options "Only from Current %" and "Show Prefix"
- Added Multiple Editor Trails
- Added No Dash Fire
- Added No New Best Popup
- Added No Spider Dash
- Added Same Dual Colour to Iconic
- Added Session Time
- Added Show Hitboxes Player Collison Blocks
- Added info button to mobile interface dropdowns
- Iconic now uses SimplePlayer in the icon picker
- Iconic progress-bar mod compatibility improved
- Physics TPS now saves between sessions
- Show Hitboxes no longer shows axis-aligned hitboxes by default
- Show Hitboxes performance improved
- Show Trajectory now hides when editor playback ends
- Solid Wave Trail can now apply mid-level
- Status labels now account for Run Info by Mat
- Windows UI dropdown constrast increased 

## Fixes
- Reduced restart lag
- Fixed Windows interface blocking TAB from working when inputting an input
- Fixed collision related crashes (No Collision, Show Trajectory)
- Fixed Cheat Indicator not accounting for Hitbox Multiplier disabled mid-session
- Fixed Cheat Indicator not accounting for Replay
- Fixed Collect Coins in Practice not counting coins with 0% Practice Complete
- Fixed Collect Coins in Practice not collecting invisible coins
- Fixed Iconic not applying Ghost/Dash Trail correctly
- Fixed Iconic not hiding on PauseLayer::onResume()
- Fixed Iconic previews not showing the mini icon
- Fixed Load Audio to Memory conflicts
- Fixed Show Hitboxes crash
- Fixed StartPos Switcher starting offsetting music from 0%
- Fixed StartPos Switcher not appearing on first attempt
- Fixed Status label related crash
- Fixed Thread Priority not being implemented

# v9.0.3
2025-12-03

## Fixes
- Fixed StartPos Switcher (again)

# v9.0.2
2025-12-03

## Changes
- Added Cheat Safety tab (Safe Mode moved here)
- Added Disable All Cheats button
- Added Frozen Animations
- Added No Ghost Trail
- Cheat Indicator / Safe Mode rulesets now changable
- Default ruleset (Mega Hack) now more lenient
- Iconic previews now use SimplePlayer
- Show Total Attempts now works in the Attempt Status
- Status Scale can now be set up to 2.0x
- No Wave Pulse reduced

## Fixes
- Fixed crashes related to incorrect v-calls (Show Triggers)
- Fixed getHighestChildZ() conflict with other mods (mobile)
- Fixed Iconic not handling 
- Fixed Auto Deafen being weird on death
- Fixed Menu Snow not hiding on first load
- Fixed No Do Not Flip crash when on levels with no attempts label
- Fixed No Pulse not working with official songs
- Fixed Show Hitboxes not working as intended
- Fixed Speedhack >1.0x being flagged as a cheat (any ruleset)
- Fixed Utility keybinds not affecting CPS colour

# v9.0.1
2025-12-01

## Changes
- Added Accurate Percentage toggle in Best Run
- Added Cheat Indicator Hide when Legit option
- Added Catppuccin theme
- Added Interface tab to disable Mega Hack UI changes
- Added Smart StartPos toggles (Gamemode, Speed, Size, Mirror)
- Mint theme tab title colour now dark
- Keybinds are now blocked when inputted text in-game
- No Wave Pulse size changed (0.5 -> 1.0)

## Fixes
- Fixed StartPos Switcher ordering
- Fixed Smart StartPos not working
- Fixed Endscreen Extras ignoring the Points label
- Fixed Level Editor trail being hidden without Show Hitboxes / Trajectory
- Fixed Default Mini Icon not working with Iconic enabled
- Fixed Robot/Spider animations not playing
- Fixed crash with Icon Gradients
- All PlayerObject hooks now use m_gameLayer instead of the BGL getter

# v9.0.0
2025-11-29

## Mod Additions
- Added Iconic (built-in Icon Effects to the Garage)
- Added Accurate Percentage
- Added Advanced Formatting to Statuses
- Added Allow Pause Buffering
- Added Auto Kill
- Added Ball Rotation Bug
- Added Classic Pulse (pulsing above 60hz)
- Added Classic Wave Trail (reimplementation of the 2.1 wave)
- Added Click Between Frames toggle
- Added Compact Lists
- Added Confirm Exit (shortcut for the in-game setting)
- Added Custom Background (successor to Transparent BG)
- Added EndLayer extras (StartPos, Checkpoints, Noclip)
- Added Frame Extrapolation
- Added Force Ice
- Added Hitbox Multiplier
- Added Jump Hack
- Added Load Audio to Memory
- Added No Fade Out Audio
- Added No Glow
- Added No Mirror
- Added No Orb Ring
- Added No Particles Classic (for pre-v9 behaviour)
- Added No Portal Circle
- Added Menu Snow in December
- Added Player on Top
- Added Pause During Complete
- Added Shipcopter
- Added Show Total Attempts
- Added Show Trajectory
- Added Transition Customiser (with duration)
- Added Transparent Lists
- Added Active Only option to Show Hitboxes
- Added Death Object Only option to Show Hitboxes
- Added Noclip Death Viewer
- Added Noclip option to Show Hitboxes on Death
- Added Ignore Speedhack option to Respawn Time
- Added Trail Cutting Rate option
- Removed TPS Bypass (superseded by Click Between Frames)
- Removed Wave Trail Fix (superseded by Classic Wave Trail)

## Iconic (Icon Customisation)
- Brand new in-game interface for icon customisation
- Added Previews
- Added Dual Mode customisation
- Added Mini Icons in Normal Mode
- Added Extra Colour customisation
- Added Trail customisation
- Added Particle customisation
- Added Ghost Trail customisation
- Glitter, End Portal, and Progress Bar now match the player colour

## Replay Changes
- Macros can now work in the editor
- A new format (.gdr2) is now supported
- Older macros can now be converted in-game (.gdr/.json)
- Fixed Replay turning on Disable Checkpoints
- Accuracy improved

## Mod Changes
- Auto Safe Mode triggers for cheats enabled per-attempt instead of at the time of death/completion
- Best Run now updates live, rather than just on-death
- Best Run now shows the best checkpoint run in practice mode
- Ball Rotation Bug no longer affects physics (unlike its v7 implementation)
- Cheat Indicator now matches transparency of other statuses
- Cheat Indicator now uses an updated Demon List ruleset
- Instant Complete now doesn't increment attempts by 10 if above already
- Icon Effects now affect the Garage player
- Level Edit no longer read-only
- Lock Cursor now locks on restart from completion/retry
- No Particles no longer affects particle effect objects
- No Particles can now toggle individual particle sets
- No Transition now works on shop, tower & garage layers
- No Wave Pulse now matches the width of the wave when music is muted
- Practice Bug Fix accuracy improved
- Practice Bug Fix can place checkpoints during dash again
- Practice Bug Fix no longer keeps platformer inputs/velocity when not using Replay
- Safe Mode Popup now has a "Play without Cheats" button
- Safe Mode Popup now works on editor levels and main levels
- Screenshots can now exclusively save to clipboard
- Screenshotting performance improved
- Smart StartPos now accounts for mirror portals
- Show Hitboxes oriented hitboxes have updated contrast and application
- Show Hitboxes Trail now preserves the whole trail per attempt
- Show Trajectory performance improved
- Show Trajectory now works in editor
- Speedhack Classic no longer hooks QueryPerformanceCounter() globally
- Statuses are now aware of the in-game FPS & pause button when positioning
- Statuses positions are now decided by the order they were enabled
- Statuses can now be moved freely
- Restart Level now works in the editor
- Uncomplete Level now correctly updates stats
- Uncomplete Level now works on the LevelInfoLayer

## Mod Fixes
- Fixed Speedhack Audio getting out of speed
- Fixed Speedhack Audio not accounting for the Music Offset
- Fixed Force Platformer permentantly changing levels to platformer until redownloaded
- Fixed editor trail not rendering when Show Hitboxes enabled
- Fixed 0% Practice Complete not hiding the checkpoint menu
- Fixed Hide UI not applying on enter
- Fixed Main Levels bypass not visually changing the level select screen
- Fixed Noclip Accuracy not correctly calculating on the first attempt
- Fixed Noclip Death Limit missing single frame final deaths
- Fixed Stop Triggers on Death pausing platformer timer
- Fixed player rebinds not working when Geode Custom Keybinds installed
- Fixed show settings doing nothing
- Fixed the AppData folder shortcut not honouring the executable's name

## Core (hackpro)
- Added multi-lingual support
- Added extensions v3 support
- Multiple rulesets can now be used at once
- Removed pseudo-rulesets and fixed conflicts with actual rulesets

## Windows Interface (nxUI)
- Added themes for re-colouring every aspect of the interface (not just accents)
- Added cursor showing/hiding opening the menu in-level
- Button style updated
- Colour Picker now has visual sliders
- Keybinds can now be set on sub-menu (option) items
- Increased tab width and padding
- Increased textbox contrast
- Input-box placeholders are now shown when no text is input
- Inputs can now be applied with Enter
- Removed trailing semi-colons from input and combos
- Removed two decimal place limit from decimal spinners
- Minimum scale is now 0.5x (up from 0.1x)
- Tabs now dynamically resize to fit each language dictionary
- Updated easing type
- Fixed conflicts with other overlays
- Fixed labels not calculating their width correctly
- Fixed memory safety issues
- Fixed single-mode shortcut boxes casting keycodes to 8-bits
- Fixed tabs not sorting correctly when resizing during a hidden state

## Android Interface (tabcore)
- Added Indicator Dots (togglable!)
- Added a floating persistent button for activation
- Now dynamically resizes based on device's size
- Scrolling no longer snaps
- Scrolling now has proper velocity
- Removed dependency on GD classes for pure Cocos linkage

## Licensing (session)
- Licenses no longer invalidate as strictly, so re-licensing should be required less often

## Mod System (hookpro)
- Dropped Microsoft's Detours in favour of Geode's TulipHook on standalone builds
- Mods now dynamically hook functions

## Other Changes
- Added NodeIDs dependency
- Compiled with Clang instead of MSVC
- Data is now saved within Geode save directories (except replays & screenshots on Windows)
- Geode logging now used on Geode builds

# v8.0.6-alpha.1
2024-11-29

## Changes
- Best Run now works in Practice Mode
- Improved Show Hitboxes performance
- Removed Physics Sync (use Physics Bypass / CBF)
- Physics Bypass indicator no longer shows if set to 240

## Fixes
- Fixed Level Edit loading levels in read-only mode
- Fixed hitboxes not showing with certain shaders
- Fixed fill hitboxes not working on circular hitboxes
- Fixed Auto Music Sync not accounting for Music Offset
- Fixed Best Run rounding when accurate percentage disabled
- Fixed Best Run not accounting for the completion attempt
- Fixed Best Run options not saving
- Fixed percentage calculations for multiple mods

# v8.0.5-alpha.2
2024-11-13

## Fixes
- Resolved issues with Noclip, Practice bug Fix, Show Layout, and Respawn Time

# v8.0.5-alpha.1
2024-11-13

## Changes
- Initial 2.2074 support
- Reduced several patches into hooks

## Fixes
- Fixed Shop Bypass not working as intended
- Fixed Hide Player not working as intended
- Fixed Instant Complete not working as intended
- Fixed Force Platformer not working as intended
- Fixed Practice Bug Fix not working as intended
- Fixed Replay not working as intended

# v8.0.4-alpha.2
2024-11-10

## Fixes
- Fixed a crash with StartPos Switcher

# v8.0.4-alpha.1
2024-11-09

## Changes
- Initial 2.2073 support

## Fixes
- Fixed ship glow not changing with Icon Effects
- Fixed input buffering caused by Stop Triggers on Death
- Fixed a startup crash

# v8.0.3-alpha.1
2024-10-22

## Changes
- Added Screenshotting
- Added Wave Trail on Death
- Added Best Run Accurate Percentage toggle
- Added Glow to Icon Effects

## Fixes
- Fixed Stop Triggers on Death sometimes buffering practice inputs
- Fixed Hide Player not working with dual portals

# v8.0.2-alpha.1
2024-10-09

## Changes
- Added Auto Music Sync
- Added Fast Chests
- Added No Portal Lightning
- Added Main Level Bypass
- Added Disable Keybinds in Editor
- Added Best Run option to only show current startpos runs
- Replay now disables vsync
- Smart StartPos now ignores unchecked speed portals
- Transitioned 4 patches into hooks (safe mode, default song bypass, no respawn flash)
- Performance improvements

## Fixes
- Fixed a TulipHook launch crash
- Fixed a hitbox related crash
- Fixed show hitboxes misplacing offset hitboxes (teleports)
- Fixed Same Dual Colour not always applying
- Fixed inconsistencies between Geode & Vanilla versions

# v8.0.1-alpha.10
2024-09-30

## Fixes
- Fixed a Show Hitboxes related crash

# v8.0.1-alpha.9
2024-09-18

## Changes
- Added Stop Triggers on Death
- Added Auto Pickup Coins
- Added Auto Song Downloader
- StartPos Switcher now hides arrows when cursor hidden
- StartPos Switcher no longer adds attempts when switching
- Show Hitboxes no longer shows rect hitboxes on oriented objects
- Instant Complete & Random Seed now trigger Safe Mode
- Performance improvements

## Fixes
- Fixed hangs in-level when toggling mods
- Fixed occasional bright flash in certain menus
- Fixed uncomplete level not uncompleting verified user coins

# v8.0.1-alpha.8
2024-09-15

## Changes
- Added Accurate Save
- Mod tooltips re-enabled

## Fixes
- Fixed a startup crash
- CCEGLView::swapBuffers() now hooked instead of wglSwapBuffers()
- Tuliphook now used for swap buffers hook (Geode only)
- Fixed hang when opening dialog options in fullscreen

# v8.0.1-alpha.7
2024-08-20

## Changes
- Added Replay with brand new interface
- Added Replay auto-save
- Added Safe Mode Popup
- Improved Practice Bug Fix accuracy

## Fixes
- Fixed pasting being blocked in Geometry Dash
- Fixed SFX not playing correctly
- Fixed Practice Bug Fix crash
- Fixed certain keybinds not working

# v8.0.1-alpha.6
2024-07-11

## Changes
- Removed Replay
- Removed Capture

# v8.0.1-alpha.5
2024-07-10

## Changes
- Added Replay (beta)
- Added Capture
- Added Attempt Status
- Added Menu Keybind Fallthrough option
- Added menu-wide pasting
- Added an improved Practice Bug Fix
- Re-added Replay Last Checkpoint
- Replay now disabled Click Between Frames (Geode)
- Replay option added to allow Random Triggers to behave like normal

## Fixes
- Fixed auto-save
- Fixed crashes when unauthenticated
- Background performance improvements

# v8.0.1-alpha.4
2024-06-23

## Changes
- Added No Wave Trail Behind

## Fixes
- Fixed spider pad crash
- Fixed Icon Randomiser showing wrong gamemode
- Fixed Icon Randomiser corrupting spider/robot
- Temporarily disabled Replay Last Checkpoint due to a TulipHook issue

# v8.0.1-alpha.3
2024-06-23

## Changes
- Added Icon Randomiser with editor support
- Added Icon Effects with editor support
- Added Same Dual Colour
- Re-ordered tabs (Interface and Home tab swapped)

## Fixes
- Fixed keybinds ont saving
- Fixed wrong hitbox visualisation

# v8.0.1-alpha.2
2024-06-13

## Changes
- Added Pitch Shifter

## Fixes
- Fixed an editor crash
- Fixed No Wave Pulse
- Fixed a garage crash
- Fixed icons not saving
- Fixed textfields triggers keybinds

# v8.0.1-alpha.1
2024-06-11

## Changes
- Initial 2.206 support
- Initial 64-bit support
- Replay/Capture temporarily removed

# v8.0.0-alpha13c
2024-03-12

## Changes
- Practice Bug Fix now does not apply to checkpoint objects

## Fixes
- Fixed several checkpoint related issues
- Fixed a CoInitialize() call

# v8.0.0-alpha13b
2024-03-11

## Changes
- Added Main Menu Gameplay
- Added TPS Bypass
- Added Hitbox Trail
- Added No Pulse
- Added Real Time to Lock Delta
- Spinner inputs now draggable
- Improved Replay accuracy
- Increased cutting frequency in Trail Cutting
- Removed some unnecessary dialogs

## Fixes
- Fixed Instant Complete on Rated Levels
- Fixed Instant Complete on Insane & Demon levels
- Fixed Frame Stepper memory leak
- Fixed inconsistencies updating shortcuts
- Fixed Lock Delta
- Fixed hitbox opacity settings no working
- Fixed Show Layout disabling the Hide Flag in the editor
- Fixed a launch crash

# v8.0.0-alpha12
2024-03-07

## Changes
- Added Replay
- Added Replay for Platformer mode
- Added Capture
- Added Tooltips
- Added Demonlist, Challengelist, Speedrun & Leaderboard Rulesets
- Added Instant Complete
- Added Classic Borderless Fullscreen
- Added Physics Sync
- Added Confirm Reset
- Added Confirm Full-Reset
- Added Confirm Practice
- Added Hide Player
- Added Hide Pause Button
- Added Thread Priority
- Added Switch After Death to StartPos Switcher
- Added support for NodeIDs (Geode)
- Physics Bypass now shows up on the Endscreen Cheat Indicator
- Practice Bug Fix now supports random seed
- Improved Practice Bug Fix accuracy
- Cursor now shows when opening the menu if hidden
- Frame Stepper can now be held

## Fixes
- Improved performance on older machines
- Fixed double inputs on StartPos Switcher
- Fixed custom enter effects not working
- Fixed Auto Deafen crashing/failing
- Fixed Replay inaccuracies
- Fixed Replay Last Checkpoint soft-lock with fast menu
- Fixed StartPos Switcher crash
- Fixed legacy input dialog

# v8.0.0-alpha10b
2024-03-08

## Changes
- Added Wave Trail Fix
- Added Smooth Editor Trail
- Added Screenshots
- Added Practice Bug Fix
- Added custom click/move keybinds
- Added Best Run
- Added Collect Coins in Practice
- Added Checkpoint Limit Bypass
- Added No "Do Not" Flip
- Added Meta Status
- Added Toolbox Button Bypass
- Added Place Over
- Passable solids now differentiated in Show Hitboxes
- Practice Music Bypass now toggles the in-game option
- StartPos Switcher no longer toggles Safe Mode
- Auto Deafen now undeafens on death

## Fixes
- Fixed Noclip Accuracy showing "-nan%"

# v8.0.0-alpha9b
2024-01-30

## Changes
- Added auto update to Geode builds

## Fixes
- Fixed Auto-Checkpoint Replay soft-lock
- Fixed keybind clash with Custom Keybinds (Geode)

# v8.0.0-alpha9
2024-01-26

## Changes
- Added Auto Deafen
- Added Show Triggers
- Added Jumpscare
- Added Replay Last Checkpoint
- Added 0% Practice Complete
- Added Uncomplete Level
- Added Trigger Value Bypass
- Added Hide Pause Menu
- Added Hide UI
- Added Restart, Practice & folder shortcuts
- Re-added Testmode

## Fixes
- Jumpscare min chance now 1/10,000 (0.01%)
- Fixed Safe Mode not working
- Fixed 12h clock not saving
- Fixed hitboxes showing below shaders
- Fixed Music Unlocker Bypass

# v8.0.0-alpha8
2024-01-24

## Changes
- Added Show Hitboxes
- Added Show Hitboxes on Death
- Added Wave Pulse Size
- Added No (C) Mark
- Added No Shake
- Added Clock

## Fixes
- Fixed Classic Particles
- Fixed No Death Effect in duals

# v8.0.0-alpha7
2024-01-17

## Changes
- Added Classic Particles
- Added Noclip Accuracy
- Added Noclip Limits
- Added Cheat Indicator with breakdown
- Added FPS & CPS Statuses
- Added Message, Percentage & Level Time Statuses

## Fixes
- Fixed Physics Bypass percentage

# v8.0.0-alpha6c
2024-01-12

## Changes
- Initial 2.204 support

# v8.0.0-alpha6b
2024-01-12

## Changes
- Initial 2.203 support

# v8.0.0-alpha6a
2024-01-10

## Fixes
- Fixed No Particles crash
- Fixed No Wave Trail disabling all trails
- Fixed Speedhack Audio setting wrong speed
- Fixed swing portal crash with All Platformer Gamemodes

# v8.0.0-alpha6
2024-01-10

## Changes
- Initial 2.202 support
- Default StartPos Switcher keybinds now Q/E
- Added Show Layout
- Added Endscreen Hider
- Performance improvements

## Fixes
- Fixed checkpoints breaking StartPos Switcher
- Fixed Smart StartPos breaking checkpoints

# v8.0.0-alpha5a
2024-01-05

## Fixes
- Fixed Smart StartPos spider crash

# v8.0.0-alpha5
2024-01-05

## Changes
- Added Smart StartPos
- Added Respawn Time modifier
- Added Confirm Exit
- Added Allow Low Volume
- Added No Particles
- Added No Wave Trail
- Added Solid Wave Trail
- Added No Respawn Flash
- Added Force StartPos Reset Camera
- Added StartPos Switcher keybind options
- Added StartPos Switcher interface
- Added Hide Interface to StartPos Switcher
- Added Inject DLL

## Fixes
- Fixed Mega Hack being really small
- Fixed authentication not working with special characters
- Fixed Speedhack not toggling Safe Mode
- Fixed Speedhack Audio not changing running audio
- Fixed hotkeys toggling while using textfields

# v8.0.0-alpha4
2023-12-28

## Changes
- Added Safe Mode
- Added Auto Safe Mode
- Added Platformer Practice
- Added Trail Cutting
- Added Zero Delay
- Added Text Length Bypass
- Added Slider Bypass
- Added No Trail
- Added No Wave Pulse
- Added Disable Progress to Noclip
- Performance improvements

## Fixes
- Fixed authentication issues
- Fixed borderless fullscreen
- Fixed keybinds not being supported everywhere
- Fixed quitting not saving hacks
- Fixed colours not being unlocked
- Fixed icons not saving with Unlock All
- Fixed StartPos Switcher saving percentage sometimes
- Fixed Vault Bypass crash
- Fixed StartPos Switcher being togglable during end animation

# v8.0.0 (initial release)
2023-12-24

## Changes
- 2.2 Initial Support
- Added Profiles
- Added Mouse 4 & 5 Support to Keybinds
- Added Controller Support to Keybinds
- Added Alt-Show/Hide Menu Hotkey
- Added Rulesets
- Legacy Keybinds Menu Restored

## New For 2.2 Mods
- Music Unlocked Bypass (click 'more' on a song)
- All Modes Platformer
- Force Platformer
- No Shaders
- No Camera Move/Zoom

## Changed Existing Mods
- Practice Music Hack replaced with Practice Music Bypass
- Noclip has a forced safemode (will make optional)
- Lock Cursor uses the in-game function
- FPS Bypass now modifies "Unlock FPS" value and the tick update
- Vault/Shop bypasses condensed into individual mods

## UI
- Added colour customisation
- Added blurred BG effect (fullscreen/tabs-only/none)
- Tab placement now saves between sessions (not anymore)
- Text elements no longer extend out of their object
- Text cursor now matches colour of interface
- Scrolling is now smooth instead of per object
- Core tabs now stack on the left, mods/hacks stack horizontally
- Tabs titles are now bold text
- Fixed objects not unhovering correctly
- 3rd party licenses can now be viewed in the menu directly
- Favourites removed

# v7.1.1 (Full)
2023-05-20

## Changes
- Added Invisible Dual Fix
- Added Jumpscare
- Added Magic Screenshots
- Added Only Death Object option for Hitboxes on Death
- Added Quick Chests
- Added Random Menu Music
- Added Random SFX
- Added Secure Servers
- Added Text Cursor
- Added Trigger conditions for Hitboxes on Death
- Added Zero Delay
- Added Extensions Preload Folder (textureldr fix)
- Lock Delta no longer saves between sessions
- Show Hitboxes & SHoD renamed to Hitboxes
- Increased Cheat Indicator accuracy
- Security Fixes

## Fixes
- Fixed level leaderboards records sometimes being blocked
- Fixed Checkpoint Lag Fix causing player to launch up sometimes
- Fixed negatively scaled saws crashing Show Hitboxes
- Fixed low scaled saw hitboxes being jagged
- No Wave Trail behind not working with Start Positions
- Fixed possible Layout Mode issues
- Fixed Music Offset not being handled correctly with Speedhack Audio
- Various other minor fixes

# v7.1 (Full)
2022-07-20

## Changes
- Added Mega Hack Replay
- Added Anti Crash-Trigger
- Added Auto Backup
- Added Auto Clicker
- Added Auto Kill At %
- Added Auto No Auto-Retry
- Added Auto Safe Mode
- Added Classic Particles
- Added Confirm Exit
- Added Dash Orb Colour Switch
- Added Editor Hitbox Bug Fix
- Added Editor Hitbox Only on Select
- Added Editor Support for Smart StartPos
- Added Fast Practice Respawn Time Modifier
- Added Force Objects Invisible
- Added Frame Stepper
- Added Hide Checkpoints
- Added Hide Level Complete Screen
- Added Icon Randomiser Unlocked Icons Option
- Added Keep Wave Trail on Death
- Added Load Failed Bypass
- Added Lock Delta
- Added Max CPS Option to Labels
- Added Meta (Player Data) Label
- Added mirror P1/P2 Inputs
- Added No Centre Preview Line
- Added No Dash Trail
- Added No Death x to editor
- Added No Effect Circle
- Added No Menu Music
- Added No Robot Fire
- Added Noclip Death Viewer
- Added Noclip for P1/P2
- Added Pause Countdown
- Added Pitch Shifter
- Added Play Song to Level page
- Added Reverse Input
- Added Screen Recorder
- Added Screenshot to clipboard setting
- Added Show Trajectory
- Added Status Hide All
- Added Swift Click to Shortcuts
- Added Switch P1/P2 Inputs
- Added TPS bypass
- Accurate Percent now rounds down, so 1.00% is ALWAYS 1%
- Accurate Percent now affects best run & startpos on the end screen
- Anticheat Bypasses now only enable when needed instead of always enabled
- Startpos Switcher now records new bests from 0%
- Startpos Switcher now usable while paused
- Best Run now stores runs per StartPos
- Best Run can now be reset in its options
- Show Hitboxes on death is now a separate togglabe hack
- Show Layout now optimised by removing unneeded objects instead of just hiding
- FPS Bypass now only updates after the fps input loses focus
- FPS Bypass now accepts decimals
- FPS Bypass upper limit increased 10 fold
- Hitbox stroke opacity can now be changed
- Hitbox stroke changed to an inner stroke instead of a centre stroke
- Hitbox trail no longer resets when toggling show hitboxes
- Hitbox trail now shows orient & solid hitboxes
- Noclip Accuracy now saves with checkpoints
- Practice Bug Fix now supports proper rotation
- Practice Bug Fix now supports black (drop) orbs
- Practice Bug Fix now supports orb/pad activation
- Practice Bug Fix now supports object snapping
- Practice Bug Fix now supports slope collisions
- Practice Bug Fix now supports mirror portals
- Practice Bug Fix now supports a moving object fix
- Testmode no longer shows when playing from 0 with the Startpos Switcher
- Copy SongId button now no longer appears below move button
- Going from fullscreen <-> windowed/borderless is now blocked in-editor
- Extensions now orderable by increments, instead of moving to first/last
- Search bar now auto-selected
- Small UI changes
- Removed insta kill
- Removed data/core.json

## Fixes
- Fixed random crashing triggered by external hooks
- Fixed Thread Priority not saving
- Fixed Uncomplete Level not removing all stats
- Fixed Borderless Fullscreen not working as intended
- Fixed Disable Keybinds in Editor not working as intended
- Fixed Search not working on all windows
- Fixed Search resetting disabled states
- Fixed Auto Music Sync not accounting for Music Offset
- Fixed Noclip Accuracy giving higher than intended accuracy on attempt 1
- Fixed Show Hitboxes for negatively scaled saws
- Fixed Hitbox Trail in editor drawing unnecessarily
- Fixed not being able to delete checkpoints in the level complete animation
- Fixed Smart Startpos detecting ship/ufo initial gamemodes as wave
- Fixed Smart Startpos detecting initial gamemodes borders incorrectly
- Fixed windows with same height shuffling around
- Fixed dropdowns near the right of the screen opening in the wrong position
- Fixed Dash Orbs not updating correctly with Icon Effects
- Fixed the Low Detail Mode toggle (display tab) causing incorrect background sizing
- Fixed Best Run going over 100%
- Fixed Best Run updating with Noclip enabled
- Fixed cursor hiding while Auto-Retry is off
- Fixed Startpos Switcher incrementing attempts when not supposed to
- Fixed Startpos Switcher causing death at start of levels with incorrect initial position (0,0) -> (0,105)
- Fixed Smart Startpos not being able to switch to cube mode
- Fixed disabled objects being togglable with keybinds
- Fixed cleared shortcut boxes not saving properly
- Fixed version & data mismatch

# v7.0 (Full)
2021-11-18

## Changes
- Core Rewritten
- Added Favourites
- Added Screenshotter
- Added Extension Load Order & Toggling
- Added 0% Practice Mode Completion
- Added Accurate Percentage Decimal Places
- Added Auto Deafen Undeafen Percentage
- Added Auto Pickup Coins
- Added Auto Song Downloader
- Added Challenge List
- Added Custom Levels on Launch
- Added Demon List Roulette
- Added Detailed Level Complete Screens
- Added Discord Rich Presence Difficulty & Best %
- Added Display Resolution Setter
- Added Display Smooth Fix, Force Smooth Fix & LDM
- Added Editor Anti-Kick
- Added Enter for Level Search
- Added Freeze Attempts
- Added Force Don't Enter
- Added Force Don't Fade
- Added Hide Attempts in Practice
- Added Granular Scaling to UI
- Added Icon Custom Gradients
- Added Icon Level ColourID Customisation
- Added Icon Particle Customisation
- Added Icon Reverse Music Flash
- Added Icon Stealer to Profiles
- Added Icon Swap Main & Secondary Colours
- Added Jump Keybind Customisation
- Added Level Status Attempts
- Added Level Status Clock
- Added Level Status Custom Message
- Added Level Status Jumps
- Added Level Status Only Total Clicks
- Added Level Status Percentage
- Added Level Status Session Time
- Added No Editor Trail
- Added No Ghost Trail
- Added No Hide Player Trigger
- Added No Main Trail Behind Wave
- Added No Orb Ring
- Added Noclip Death Counter & Death Limit
- Added Pause Void Click Bugfix
- Added Pause During Completion
- Added Pasting to the UI & Extensions
- Added Percentage Only to Pause Menu
- Added Replay Last Checkpoint to Endscreen
- Added Show Password to Copy Level Screen
- Added Show Level Layout
- Added Show Hitboxes on Death
- Added Show Total Attempts
- Added SongID Copy
- Added StartPos Switcher
- Added Transition Customiser
- Added UI Transition Time Customisation
- Added Unfocus Mute
- Added Unfocused FPS Setter
- Added Wave Trail Bugfix (checkpoints & startpos)
- AntiCheat Bypasses now enabled by default
- Custom Icon Colours now affects P1 & P2 colour channels
- Ignore ESC & Block Level Exit merged
- Hitbox colours now customisable
- Hitbox multiplier tunable for each block type
- Keybinds revamped with support for all checkboxes & button
- Noclip Death Tint customisation
- Player Tab split into Cosmetic & Level Categories
- Smart StartPos now detects mirror portals
- Smart StartPos Mirror Portals
- Removed absolutedlls
- and more!

## Fixes
- Fixed visual errors when going from fullscreen to borderless fullscreen
- Fixed borderless fullscreen not returning to the original windowed resolution
- Fixed currently playing sound-fx not being speed-changed when enabling speedhack audio
- Fixed Ignore ESC not working with Auto Retry disabled
- Fixed Replay Last Checkpoint resetting attempts in normal mode when enabled
- Fixed Instant Complete crashing on 2 player levels
- Fixed Lock Cursor keeping the cursor locked while paused in certain situations
- Fixed HideUI not updating until toggling pause in the editor
- Fixed the level complete animation being skipped on a checkpoint placed during the animation
- Fixed Show Hitboxes not showing hitboxes on all z-layers
- Fixed Auto Low Detail Mode not working on undownloaded levels
- Fixed Reset Volume not resetting currently playing sfx volume
- Fixed Uncomplete Level not resetting orbs & practice %
- Fixed Auto Music Sync not working in practice mode
- Fixed Copy Hack not working on undownloaded levels
- Fixed Dropdown menus going off-screen when close to the bottom of the window
- Addressed libcurl.dll antivirus false positives
- and more!

# v6.3.0 (Full)
2021-07-02

## Changes
- Added Crash Logger
- Added Allow Low Volume
- Added Auto Low Detail Mode
- Added Auto Music Sync
- Added Auto Practice Mode
- Added Auto-Deafen
- Added Ball Rotation Bug
- Added Clicks per Second counter
- Added Corrective Music Sync
- Added Glow Customisation
- Added Hitbox Multiplier
- Added Hitbox Viewer
- Added Legacy Mode to Speedhack
- Added Level Uncompleter
- Added Music-synced Icons
- Added NoClip Accuracy screen tint
- Added options menu shortcut
- Added Playtest Zoom Bypass
- Added Small Grid Size modifier
- Added Smooth Editor Trail
- Added Stable Pulse
- Added Trail Customisation
- Added shortcuts to the Resources & AppData folders
- Added position settings for FPS Counter, NoClip Accuracy & Cheat Indicator
- Added option to disable keybinds in the editor (on by default)
- Cheat Indicator now indicators Safe Mode
- Separated RGB/Cycle options to allow mixing & matching
- Made tabs resize dynamically so larger resolutions require less/no scrolling
- FPS Counter, NoClip Accuracy & Cheat Indicator now adapt to other labels (like Testmode)
- Fullscreen, Borderless Fullscreen & Refresh Textures require confirming now
- Radios selections & checkboxes now visually differ
- Updated colour palette to improve contrast
- Many UI refinements

## Fixes
- Resolved an issue where cursor would be locked after entering editor through the pause menu
- Resolved an issue where the game would occasionally crash when loading a level
- Resolved an issue where the Demonlist & Trending tab cache was linked
- Resolved an issue where No Glow would not remove glow from slopes
- Resolved an issue where Accurate Percentage would go above 100.00% on level completion
- Resolved an issue where Speedhack & FPS Bypass would save despite Auto-Save Hacks being disabled
- Resolved an issue where restarting a completed level would cause the player to move past the end portal
- Resolved an issue where disabled checkboxes would display incorrectly
- Addressed an issue where the FPS Counter would display inaccurate values for high framerates
- Resolved an issue where Practice Pulse wouldn't work with main level songs
- Resolved an issue where Ignore ESC would completely disable the quit level button
- Resolved an issue where Freeze Player wouldn't freeze the dual player
- Resolved an issue where dropdowns wouldn't hide if an object was previously focused
- Resolved an issue where objects would continue to be focused when the menu was hidden

# v6.2.1 (Full)
2021-06-09

## Changes
- Mega Hack Extensions now includes functionality to safely run code on the main thread
- Icon Randomiser can now be customised
- NoClip Accuracy Reset % now supports decimal numbers
- Speedhack now toggles the Cheat Indicator
- Added Disable All button
- Cheat Indicator, FPS Counter, Practice Bug Fix & Smart Start Pos now bindable
- Removed Accurate Leaderboard as GD Leaderboards are now updated again
- Disabled Flicker Fix for non AMD/ATI GPUs

## Fixes
- Resolved an issue where the UI scale would be set really small after injecting an extension in fullscreen
- Resolved an issue with extensions that lead to hooks being overridden
- Resolved an issue with extensions where getting textbox text would not work
- Resolved an issue where Dual & Solid RGB were not saving
- Resolved an issue where wave trails weren't inverted when using RGB Wave Trails
- Resolved an issue where Smart Start Pos wouldn't detect starting speed/gamemode/size
- Resolved an issue where using Restart while paused wouldn't work as intended
- Resolved an issue causing official GD leaderboards to show on GDPS clients
- Addressed some performance concerns

# v6.2.0 (Full)
2021-02-07

## Changes
- Added Extensions
- Added Accurate Leaderboard integration
- Added Borderless Fullscreen
- Added Coins Show as Uncollected mod
- Added Col1, Col2, & Wave Trail to RGB Icons
- Added ColourID Bypass
- Added Copy LevelID Fix
- Added Demon List integration
- Added FPS Counter
- Added Level Restart button
- Added Lock Cursor
- Added Mini Cube Icon mod
- Added No Death Effect mod
- Added No Force Glow mod
- Added No New Best Popup mod
- Added No Respawn Flash mod
- Added No Wave Pulse mod
- Added No Wave Trail mod
- Added NoClip Accuracy
- Added Pastel RGB, Fade & BG Icon Effects
- Added Practice Mode Fix (by Fig & Andx)
- Added Practice Pulse mod
- Added Practice User-Coin Pickup mod (by WEGFan)
- Added Refresh Textures button
- Added Replay Last Checkpoint mod
- Added Rotation Speed & Z Layer modifiers
- Added Same Dual Colour mod
- Added Smart Start Pos
- Added Solid & Dual options to RGB Icons
- Added Thread Priority Switcher
- Added Trail Cut Fix
- Added Variable Setter
- Added Vertical Sync & Fullscreen toggle
- Removed Classic FPS Bypass
- FPS Bypass now disables vertical sync
- UI refinements
- Identical keybinds can now be used multiple hacks
- Interfacing and hooks now powered by new engine
- Scrolling in windows with 25+ mods/hacks
- New open/close animations

## Fixes
- Addressed an issue causing the UI to flicker on certain AMD/ATI graphics
- Resolved an issue that caused crashes with PoweredByPie's Textureldr
- Resolved an issue where setting your speedhack setting to high would crash on launch
- Resolved an issue where RGB Icon speed was not saving
- Resolved an issue where Free Window Resize was not saving
- Resolved an issue where No Particles didn't hide all particles

# v6.1.0 (Full)
2020-08-25

## Changes
- Added RGB Icons mod
- Added Multiscaler
- Added Level Password finder
- Added Icon Randomiser
- Added Icon Stealer
- Added DLL Injector
- Added No Wave Pulse hack
- Added No Flip Portal hack
- Added Transparent BG & List mods (by WEGFan)
- Added Changelog button
- Added 0.625x & 1.25x scaling
- Cursor now shows when toggling Mega Hack
- FPS Bypass & Speedhack now saves settings between sessions
- FPS Bypass & Speedhack can now be assigned keybinds
- Speedhack step reduced from 0.25 to 0.1
- Speedhack can now change audio speed
- Login system updated to give users more control
- Minor internal changes

## Fixes
- Resolved an issue where logging in through the patcher would fail with certain special characters
- Resolved an issue where zooming out too far with the Zoom Bypass resulted in a crash
- Resolved an issue where the Slider Bypass did not work with object scaling
- Resolved an issue where alt-tabbing in fullscreen mode reset window scaling & positions
- Resolved an issue where exiting the game via the in-game exit button didn't save hacks & keybinds
- Resolved an issues where conflicting hacks would be disabled on launch when set to be enabled
- Resolved a permissions issue with the compatibility checker that would cause it to fail
- Addressed an issue for those experiencing 'error #3' when trying to login to the patcher
- Addressed minor performance concerns by disabling most of Mega Hack Pro when out of view

# v6.0.0 (Revision 2)
2020-05-14

## Fixes
- Resolves an issue verifying the client

# v6.0.0
2020-05-14

## Changes
- Initial internal overlay release
- Added Native Speedhack
- Added keybinding system
- Added Accurate Percentage
- Added Absolute Positions
- Added Absolute Scaling
- Added Safe Mode

# v5.4
2019-03-10

## Changes
- Updated API to use v2 endpoints

## Fixes
- Fixed Practice Music Hack desyncing
- Fixed an issue causing crashes using Noclip
- Fixed an issue with DLL Injection

# v5.3
2018-06-23

## Fixes
- Fixed an issue with DLL Injection

# v5.2
2018-05-28

## Changes
- Added safer Noclip patch (courtesy of mgostiH)

# v5.1
2018-05-28

## Changes
- Added gamemode changer

# v5.0
2018-05-28

## Changes
- Initial release

# v4
2017-07-20

# v3
2017-02-14

# v2
2016-11-13

# v1
2016-07-08