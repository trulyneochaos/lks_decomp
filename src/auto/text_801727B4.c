// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8016F998(void *);
extern void *fn_80072160(void *);
extern unsigned int fn_8016FEB0(void *);
extern void fn_801ADB88(int, int, int, void *);
extern void OSReport(const char *, ...);
extern char lbl_804D846C[];
extern char lbl_8046D158[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801727B4(char *self, int mode)
{
    int second, first, third;
    void *context;
    if (mode != 1 && mode != 4) {
        return 0;
    }
    fn_8016F998(self);
    context = fn_80072160(lbl_804D846C);
    first = 0;
    second = 0;
    third = 0;
    if (mode == 4) {
        first = (unsigned char)fn_8016FEB0(self + 8);
        second = (unsigned char)fn_8016FEB0(self + 0x10);
        third = (unsigned char)fn_8016FEB0(self + 0x18);
    }
    fn_801ADB88(first, second, third, context);
    OSReport(lbl_8046D158 + 0x63);
    return 1;
}
