// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(char *);
extern void *fn_80079CD0(void *, int, int);
extern void *fn_80079CF8(void *, int, int);
extern void *fn_80079D20(void *, int, int);
extern void fn_801703C8(char *, int);
extern char lbl_804D8578[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80179FA8(char *self, int msg)
{
    int a;
    int b;
    int sel;
    void *res;

    if (msg != 4) {
        return 0;
    }
    a = fn_8016FEB0(self + 8);
    b = fn_8016FEB0(self + 0x10);
    sel = fn_8016FEB0(self + 0x18);
    res = 0;
    switch (sel) {
    case 0:
        res = fn_80079CD0(lbl_804D8578, (unsigned char)a, b);
        break;
    case 1:
        res = fn_80079CF8(lbl_804D8578, (unsigned char)a, b);
        break;
    case 2:
        res = fn_80079D20(lbl_804D8578, (unsigned char)a, b);
        break;
    }
    fn_801703C8(self, (int)res);
    return 1;
}
