// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern float lbl_8055E2B8;
extern void *lbl_805569D8;
extern void *fn_80166CB8(void *, int);
extern void fn_80271F10(char *, int, int, int, int, int, int);
extern int fn_80079CF8(char *, int, int);
extern void *fn_80190C30(char *);
extern void fn_8019DF98(void);
extern char *fn_8005FE94(int);
extern void *fn_801A2F08(void);
extern void fn_80181F70(void *, int, int);
extern int fn_801917E0(void *, int);
extern void fn_801A2050(void *, int, int);
extern void fn_80164D88(void *, int, void *, float, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802F0DE4(char *self)
{
    int t;
    void *obj = fn_80166CB8(*(void **)(self + 0x78), 0x54);
    fn_80271F10(self + 0x18, 0, 0xc, 1, 0, 1, 1);
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        *(int *)(self + 0x10) = 4;
        fn_8019DF98();
        t = (signed char)fn_80190C30(self + 0x18);
        fn_8005FE94(0);
        fn_80181F70(fn_801A2F08(), 0x28, t);
        if (fn_801917E0(0, 0xdf) == 0) {
            fn_8005FE94(0);
            fn_801A2050(0, 0xdf, 1);
        }
        fn_80164D88(obj, 2, lbl_805569D8, lbl_8055E2B8, 1);
    } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        *(int *)(self + 0x10) = 1;
    }
}
