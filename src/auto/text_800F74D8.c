// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern char lbl_804D846C[];
extern const float lbl_8055A0C8;
extern void fn_80080698(char *, int, float);
extern unsigned int VIGetTvFormat(void);
extern void fn_8007210C(char *, int);
extern void fn_800F9968(void);
extern void fn_800F8EBC(void);
extern void fn_8007351C(int, int);
extern void fn_800F8BE0(void);
extern void fn_80080B4C(char *, int);
void fn_800F74D8(char *self)
{
    if (VIGetTvFormat() == 1) {
        fn_8007210C(lbl_804D846C, 3);
    }
    fn_800F9968();
    fn_800F8EBC();
    if (*(int *)(self + 8) != 0) {
        fn_8007351C(*(int *)(self + 8), *(int *)(self + 4));
    }
    *(int *)(self + 8) = 0;
    *(int *)(self + 0xd4) = 0;
    fn_80080698(lbl_804D9398, 0, lbl_8055A0C8);
    fn_800F8BE0();
    fn_80080B4C(lbl_804D9398, 0);
    *(int *)(self + 0xd4) = 0;
    fn_80080698(lbl_804D9398, 0, lbl_8055A0C8);
}
