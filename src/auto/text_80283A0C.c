// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline void fn_dis(volatile int *pe) { *pe = OSDisableInterrupts(); }
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void OSGetAlarmUserData(void *);
void fn_80283A0C(void *p)
{
    int en;
    int *pe = &en;
    en = OSDisableInterrupts();
    OSGetAlarmUserData(p);
    OSRestoreInterrupts(*(volatile int *)pe);
}
