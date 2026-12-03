// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F0C(void *);
extern void *fn_801A0F14(void *);
extern int fn_8021224C(void *);
extern int fn_80341F48(void *);
extern void fn_8029FB1C(void *, int, int, void *, int, float, int);
extern void *lbl_805560F0;
extern const float lbl_8055C2A8;
#pragma optimize_for_size on
void fn_80216DF4(char *self)
{
    void *first = fn_801A0F0C(fn_80169180());
    void *second = fn_801A0F14(fn_80169180());

    if (fn_8021224C(first) == 0 && fn_80341F48(second) == 0) {
        fn_8029FB1C(self, *(int *)(self + 0x68), 1, lbl_805560F0, 1, lbl_8055C2A8, 0);
    }
}
#pragma optimize_for_size reset
