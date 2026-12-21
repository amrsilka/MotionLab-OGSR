# MotionLab V8 • OGSR GA movement research

**Community preview · documentation and test data only.** No installer, game files or animation database is included. V8 is an experimental build with true first person, shoulder view and two movement profiles. Responsive prioritizes quick changes of direction. Heavy Realism gives acceleration and braking more weight.

## Start with one turn

Hold a forward diagonal and pan across the character, then reverse the pan without releasing the keys. Does a boot stay planted as the hips turn? Does the body appear to skip a step? This is our highest-priority visual investigation.

- [Pick a task](ROADMAP.md) and open an issue with its ID before starting work.
- [Run a route](TESTING.md) if you already have access to a test build. The [coverage sheet](coverage.csv) is a blank collaborative log.
- [Inspect the stress results](RESULTS.md) or propose a test using the included C++ probe. A compatible development checkout and authorized motion data are required to compile and run it.
- [Report one problem](.github/ISSUE_TEMPLATE/movement.md) or submit a small, focused pull request. Include a matched baseline, tradeoffs and anything left untested. Documentation and test cases are welcome.

Please keep game archives, motion libraries, personal saves, raw logs and private paths out of public contributions. For any new motion assets, document the creator, origin, license, permitted engines and redistribution rights before sharing.

This is an independent project. Campaign compatibility and final movement quality remain open.
