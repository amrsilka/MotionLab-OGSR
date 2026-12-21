# V8 test evidence

## What changed when we tested turning

The existing randomized test changes movement intent every nine steps, injects 75 ms hitches and supplies zero continuous yaw rate. It passed 18,000 steps at each of 30, 60 and 144 Hz on each of two databases. Its 108,000 steps leave a gap in continuous turning coverage.

[Orbit.cpp](Orbit.cpp) exercises that gap. Run it against the matching V8 headers and supply the database path as its only argument. It rotates local travel at 3.06 m/s from either forward diagonal and reverses yaw every two nominal seconds. Every 211th step lasts 75 ms. Each case runs 60 times its nominal frame rate in steps. Elapsed simulation time includes the hitches.

| Database | Initial diagonal | Rate at 60 Hz | Switches | Peak local bone speed | Steps ≥ 1,200°/s |
|---|---|---|---|---|---|
| Full | Right | 0°/s | 2 | 826.9°/s | 0 |
| Full | Right | 90°/s | 173 | 1,171.3°/s | 0 |
| Full | Right | 270°/s | 419 | 1,615.9°/s | 84 |
| Full | Left | 270°/s | 465 | 1,367.8°/s | 28 |
| Slice | Right | 270°/s | 209 | 800.4°/s | 0 |

Across 168,480 synthetic steps, only the six full-database 270°/s cases crossed the existing diagnostic limit. See [full results](ga_mm_v5.csv) and [slice results](ga_mm_slice_v5.csv). The last column includes equality. The peak covers all 22 local bone rotations. It cannot identify a slipping foot or prove a visible camera defect.

The probe prescribes model-relative velocity and yaw. It bypasses mouse input, actual actor acceleration, rendering and final foot IK. The slice is a different motion library, not a movement profile. Do not infer that Heavy or Responsive passed from this test.

**Next experiment** — Record live camera yaw, model yaw, travel and aim together. In V8, movement intent uses model yaw and the explicit camera turn angle is gated by the turn flag. Replay the measured trajectory, identify the bone and candidate pair on the first spike, then vary one selection cost at a time. Compare the resulting pose before and after foot correction. Check both directions before adopting a change.

## Prior gameplay evidence

The V8 handoff reports 18 launches covering movement, rain and the six drills. A Heavy shoulder right-to-left pivot still showed 118 mm of tagged left-toe excursion, up from 77 mm in V7. A wide first step and short first-person slips remain under review. No full campaign pass is recorded.
