// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8046D320[];
int fn_8016FEB0(char *);
unsigned int fn_8012EDDC(void);
void OSReport(const char *, ...);
void fn_801703C8(char *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80176400(char *self, int mode)
{
    int b, a;
    if (mode != 3) return 0;
    a = fn_8016FEB0(self + 8);
    b = fn_8016FEB0(self + 0x10);
    if (a < b) {
        a += fn_8012EDDC() % (b - a + 1);
    } else if (b < a) {
        OSReport(lbl_8046D320, a, b);
    }
    fn_801703C8(self, a);
    return 1;
}
