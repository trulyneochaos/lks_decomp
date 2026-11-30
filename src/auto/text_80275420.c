// Code of main that had no source file yet: decomp.wtf gave it this one.
static inline void fn_dis(int *pe) { *pe = OSDisableInterrupts(); }
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
void fn_80275420(int *param_1, unsigned short param_2)
{
    int en;

    fn_dis(&en);
    if (*param_1 == 0) {
        OSRestoreInterrupts(en);
    } else {
        *(unsigned short *)((char *)*param_1 + 0xfe) = param_2;
        param_1[1] |= 0x800000;
        OSRestoreInterrupts(en);
    }
}
