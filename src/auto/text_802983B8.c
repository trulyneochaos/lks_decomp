// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_803A3084(void *p);

static void fn_dis(volatile int *pe)
{
    *pe = OSDisableInterrupts();
}

static void fn_res(volatile int *pe)
{
    OSRestoreInterrupts(*pe);
}
void fn_802983B8(char *self)
{
    volatile int en;
    volatile int *pe = &en;
    *pe = OSDisableInterrupts();
    *(unsigned char *)(self + 0x28) = 1;
    fn_803A3084(self + 0x2c);
    OSRestoreInterrupts(*pe);
}
