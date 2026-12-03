// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557568;
extern char lbl_804D846C[];
extern float lbl_8055B934, lbl_8055B8D0, lbl_8055B8B0;
extern void fn_80056288(char *);
extern unsigned long fn_800AEE70(void);
extern unsigned int fn_80072160(char *, float);
#pragma optimize_for_size on
#pragma instruction_scheduling off
void fn_801B651C(char *self, int id)
{
    unsigned int value;
    float initial;

    if (id < 0) {
        *(volatile short *)(self + 0x128) = -1;
        *(int *)(self + 0x124) = -1;
    } else {
        fn_80056288(lbl_80557568);
        fn_800AEE70();
        *(volatile unsigned int *)(self + 0x124) = fn_80072160(lbl_804D846C, lbl_8055B934);
        value = fn_80072160(lbl_804D846C, lbl_8055B8D0);
        initial = *(volatile float *)&lbl_8055B8B0;
        *(volatile unsigned int *)(self + 0x130) = value;
        *(volatile short *)(self + 0x128) = id;
        *(volatile float *)(self + 0x12c) = initial;
    }
}
#pragma instruction_scheduling reset
#pragma optimize_for_size reset
