// Code of main that had no source file yet: decomp.wtf gave it this one.

static inline void fn_dis(volatile int *pe) { *pe = OSDisableInterrupts(); }
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void *memset(void *, int, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80274834(char *self, void *a, void *b, void *c)
{
    volatile int en;
    int *pe = (int *)&en;

    *(volatile int *)pe = OSDisableInterrupts();
    *(void **)(self + 0x10) = a;
    *(void **)(self + 0x14) = b;
    *(void **)(self + 0x18) = c;
    memset(self + 0x1e, 0, 0x18);
    *(unsigned char *)(self + 0x1c) = 1;
    OSRestoreInterrupts(en);
}
