// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline void fn_dis(volatile int *pe) { *pe = OSDisableInterrupts(); }

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
void fn_802753AC(int *param_1, short param_2)
{
    int en[1];

    en[0] = OSDisableInterrupts();
    if (param_1[0] == 0) {
        OSRestoreInterrupts(en[0]);
        return;
    }
    *(short *)(param_1[0] + 0x3a) = param_2;
    param_1[1] |= 8;
    OSRestoreInterrupts(en[0]);
}
