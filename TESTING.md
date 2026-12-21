# Test routes

Use a disposable profile with a copy of any save. Keep a clean base installation for comparison. Stop and report immediately if a save becomes unreadable or a quest cannot advance.

In the V8 Testing menu press H to change profile, 1 for free movement or 2 for the direction drill. F8 selects first person, F9 shoulder view, F10 retries, F11 cancels automation and Esc returns to Testing. Use free movement for mouse tests.

## Five-minute camera check

1. Pick level ground with a visible reference line. Record a stationary camera pass holding W+D for five seconds. Repeat W+A, S+D and S+A.
2. Repeat with a slow 90° pan over one second, then a fast 180° pan over roughly two thirds of a second. Reverse the mouse without changing keys. Test both directions. Record whether the camera steers or freely orbits.
3. Walk a figure eight, stop halfway through the turn, aim, release aim and accelerate again. Compare the first frame where the hips and travel direction disagree. Repeat looking down in F8.
4. Repeat in the other profile. Watch at normal speed first, then at half speed around the first bad step. Mark any capture duplicates or frame stalls. Keep the preceding two seconds in the clip.

## Extended coverage

| Route | Procedure | Watch for |
|---|---|---|
| Pivot | Start from idle on each side. Alternate A/D every 425 ms for 20 seconds, then hold each side for two seconds. | Crossed knees, toe drift, repeated starts, stopping distance |
| Terrain | Walk across a slope, turn on stairs, jump to flat ground, step off a curb, switch views in flight. | Foot penetration, floating, abrupt knee extension, duplicate impact |
| State | Crouch while strafing, aim and reload, interrupt with a turn, then enter dialogue or use a ladder. | Torso twist, aim offset, camera reset, stuck controls |
| Retry | Visit drills 1 through 6. Retry each three times and cancel an automatic route halfway through. | Stale equipment, duplicate spawns, stuck input, script errors |
| Endurance | Spend 45 minutes moving between busy areas and interiors. Repeat a baseline route at the end. | Memory growth, stutters, warnings, movement changes |
| Campaign | Start a fresh story outside Testing. Log each quest and area transition, restart from a named save and continue through credits. Repeat key transitions in the other view and profile. | Missing triggers, broken reloads, lost items, forced camera or progression failures |

Copy a row in coverage.csv for each additional area, frame cap or retry. Use PASS, FAIL, BLOCKED or UNTESTED. Record failures even when a retry clears them. Separate observed FPS from the requested cap. Prioritize a complete campaign over repeating the opening on every setting.

For engineering traces use the same heel or toe landmark throughout each stance. Track world-space travel relative to the surface, time in contact, leg reach, pelvis rotation, switch reason and frame time. A lock flag alone cannot establish that a foot stayed still.
