// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void OSWakeupThread(void *p);
#pragma optimize_for_size on
void CancelWaitTask__Q44nw4r3snd6detail11TaskManagerFv(char *self)
{
    volatile int en;
    volatile int *pe = &en;
    *pe = OSDisableInterrupts();
    *(unsigned char *)(self + 0x28) = 1;
    OSWakeupThread(self + 0x2c);
    OSRestoreInterrupts(*pe);
}
} // extern "C"
