// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern char lbl_804D846C[];
extern float lbl_80555798;
extern void fn_80080698(char *, int, float);
extern unsigned int VIGetTvFormat(void);
extern void fn_8007210C(char *, int);
extern void fn_800F9908(void);
void fn_800F7C40(void)
{
    fn_80080698(lbl_804D9398, 0, lbl_80555798);
    if (VIGetTvFormat() == 1) {
        fn_8007210C(lbl_804D846C, 1);
    }
    fn_800F9908();
}
