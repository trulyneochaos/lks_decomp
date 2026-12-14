// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" {
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
extern void OSCancelAlarm(void *);
#pragma global_optimizer off
}

struct InterruptGuard {
    int level;
    InterruptGuard() { level = OSDisableInterrupts(); }
    ~InterruptGuard() { OSRestoreInterrupts(level); }
};

extern "C"
void fn_80283194(char *self, void (*callback)(void *, int))
{
    volatile int level;
    volatile int *saved = &level;
    void (*previous)(void *, int);
    int zero;
    *saved = OSDisableInterrupts();
    zero = 0;
    self[1] = zero;
    self[2] = zero;
    OSCancelAlarm(self + 0x40);
    self[6] = zero;
    OSCancelAlarm(self + 0x70);
    self[7] = zero;
    previous = *(void (**)(void *, int))(self + 0x38);
    if (previous) {
        previous(*(void **)(self + 0x34), 0);
        self[4] = zero;
    }
    *(int *)(self + 0xc) = 3;
    *(void (**)(void *, int))(self + 0x38) = callback;
    self[0] = 0;
    OSRestoreInterrupts(*saved);
}