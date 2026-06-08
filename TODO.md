# TODO
- [ ] Update `config.h` to remove DI5..DI10 definitions and leave only DI1..DI4.
- [ ] Update `dio_2407.ino`:
  - [ ] Remove DI5..DI10 reads from `printAlive()` (keep only DI1..DI4).
  - [ ] Remove/disable the `avcc()` logic that depends on DI5..DI7 (hit2/hit3 and related checks), keeping only DI1..DI4 flow.
  - [ ] Clean up any leftover variables/imports related to removed inputs.
- [ ] Verify build/compile (if toolchain available) or at least ensure code compiles logically (no undefined DI pins).

