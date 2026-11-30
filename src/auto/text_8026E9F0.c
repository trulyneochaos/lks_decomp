// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
extern char lbl_80478708[];
extern void *fn_8016FEB0(void *);
extern void fn_80054B28(int, void *, void *);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8026E9F0(char *self, int arg)
{
    if (arg != 2) {
        return 0;
    }
    {
        void *a = fn_8016FEB0(self);
        void *b = fn_8016FEB0(self + 8);
        fn_80054B28(lbl_80557568, a, b);
        OSReport(lbl_80478708 + 0x1e0, a, b);
    }
    return 1;
}
