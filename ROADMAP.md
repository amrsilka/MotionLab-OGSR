# Community roadmap

These are proposals. Claim one ID in an issue and link the evidence when you submit a change. Close movement tasks only after another person can repeat the result at normal speed.

## First patch • movement control

| ID | Work | What would count as improvement |
|---|---|---|
| CAM-01 | Separate free camera orbit, aim direction, model facing and actual travel. Log all four before changing prediction. | A free look leaves travel intact. A steering turn changes facing smoothly. No one-frame reversal when the camera crosses behind the actor. |
| DIA-02 | Compare all four diagonals in shoulder view. Investigate direction selection near the forward/strafe boundary and the first lateral crossover. | Slow mouse sweeps stop alternating between incompatible steps. Left and right starts remain responsive with no visible leg intersection. |
| TRN-03 | Review 45°, 90°, 135° and 180° turns from rest and at speed. Compare candidate exit velocity, pelvis heading and support foot. | The actor transfers weight before turning, finishes facing the intended direction and can interrupt the turn without snapping. |
| BLEND-04 | Carry pose and velocity through starts, stops, sprint exits, crouch, aim and interrupted pivots. | No repeated first step, skipped contact or frozen pose. Measure input-to-first-motion delay so extra blending cannot hide lag. |
| FOOT-05 | Recheck Heavy right-to-left and Responsive first-person slide. Compare both feet on slopes, stairs and flat ground. | Lower planted drift without shorter contact, knee extension spikes, extra flight or slower controls. |
| FP-06 | Review jumps, small drops, hard landings and switching views in flight. | No doubled landing, camera kick on a small curb, torso clipping or lost pose after a view switch. |

## Before a stable release

- [ ] **REL-07** Document rights to every shipped file. Replace any motion set without clear X-Ray redistribution rights. Test a minimal add-on against a clean, pinned OGSR GA installation and verify rollback.
- [ ] **GAME-08** Complete a new campaign from opening to credits with checkpoints at each map change. Test an existing save on a copy, record quest blockers and compare failures against the same base version. Track each ending actually reached.
- [ ] **STATE-09** Exercise ladders, scripted cameras, dialogue, inventory, injury, encumbrance, different suits, weapon changes, reloads, death and recovery. Verify the correct camera, stance and controls after each.
- [ ] **PERF-10** Profile long sessions, dense NPC areas, rain, low frame rates and streaming stalls. Compare frame time percentiles, memory and repeated warnings against stock under matching conditions.
- [ ] **QA-11** Repeat every Testing drill and retry. Check that cancellation releases held controls, spawns do not accumulate and campaign saves stay separate.

## Later experiments

- **TOOLS-12** Add a repeatable orbit drill with camera speed, direction, slope and profile controls. Export a short anonymized trace on demand.
- **FEEL-13** Compare optional shoulder offset, field of view, head movement and camera damping settings. Keep inertial weight independent of mouse latency.
- **MOTION-14** Capture licensed diagonal starts, backward arcs, braking and recovery steps where the existing search cannot find a good match. Compare small and full databases before adding clips.
- **ACCESS-15** Explore remappable test controls, reduced camera motion and a native movement fallback. Preserve previous settings on uninstall.
