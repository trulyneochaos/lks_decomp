// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" int OSDisableInterrupts();
extern "C" int OSRestoreInterrupts(int);
extern "C" void fn_8029A6A0(void *, int, int, int);
extern "C" void fn_8029A70C(void *, int, int, int);
extern "C" void fn_8029A778(void *, int);

struct InterruptLock {
    int state;
    InterruptLock() : state(OSDisableInterrupts()) {}
    ~InterruptLock() { OSRestoreInterrupts(state); }
};
