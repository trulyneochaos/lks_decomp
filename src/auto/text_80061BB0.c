// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804D6F38[4];
extern unsigned int lbl_804973D0[];
extern int fn_8021EB10(void);
extern void fn_80061C60(void *self, int idx);
extern void fn_8006209C(void *self, int idx);
extern void fn_800626B4(void *self, int idx);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80061BB0(unsigned char *self)
{
    int idx;
    int i;

    idx = -1;
    i = 0;
    while (i < 8) {
        if ((*(int *)&lbl_804D6F38 & lbl_804973D0[i * 2]) != 0) {
            idx = i;
            break;
        }
        i++;
    }
    if (fn_8021EB10() != 0) {
        fn_80061C60(self, idx);
    } else if (*(unsigned char *)(self + 0x198) == 0) {
        fn_8006209C(self, idx);
    } else {
        fn_800626B4(self, idx);
    }
}
