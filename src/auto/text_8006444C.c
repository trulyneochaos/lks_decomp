// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80554FB4;
extern char lbl_80497410[];
extern char lbl_80497510[];
int fn_802D7728(void);
int OSGetFontEncode(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8006444C(int param_1, int param_2)
{
    int flag;
    int i;
    int v;
    int count;

    flag = fn_802D7728() & 0xff;
    i = 0;
    count = lbl_80554FB4;
    for (;;) {
        if (count <= 0) {
            break;
        }
        if (param_1 == lbl_80497410[i / 4]) {
            break;
        }
        i += 0x20;
        count--;
    }
    if (param_2 != 0) {
        if ((unsigned short)OSGetFontEncode() == 1) {
            if (flag == 0) {
                v = 0;
            } else {
                v = 1;
            }
        } else if ((unsigned short)OSGetFontEncode() == 0) {
            if (flag == 0) {
                v = 1;
            } else {
                v = 1;
            }
        } else {
            v = 1;
        }
        return lbl_80497510[i / 4 + v];
    }
    return lbl_80497410[i / 4 + v];
}
