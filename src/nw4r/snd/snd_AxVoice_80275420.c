// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct IntLock { int level; };

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

void fn_80275420(int *param_1, unsigned short param_2)
{
    struct IntLock lock;
    struct IntLock *pl = &lock;

    *(volatile int *)&pl->level = OSDisableInterrupts();
    if (param_1[0] == 0) {
        OSRestoreInterrupts(pl->level);
        return;
    }
    *(unsigned short *)(param_1[0] + 0xfe) = param_2;
    param_1[1] |= 0x800000;
    OSRestoreInterrupts(pl->level);
}
