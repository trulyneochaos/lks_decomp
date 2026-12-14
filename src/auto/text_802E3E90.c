// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80079CF8(const char *, int, int);
extern unsigned char lbl_804E11A8[];
extern int lbl_804D8578[];
int fn_802E3E90(int arg0, int arg1)
{
    unsigned char idx;
    int ret = 0;
    idx = 0xff;

    switch (arg1) {
    case 0:
        idx = 0;
        break;
    case 1:
        idx = 1;
        break;
    case 2:
        idx = 2;
        break;
    case 3:
        idx = 3;
        break;
    }

    if (idx == 0xff) {
        ret = fn_80079CF8((const char *)&lbl_804D8578, arg0, arg1);
    } else if (*(lbl_804E11A8 + arg0 * 0xc + idx * 3) == 1) {
        ret = 1;
    }
    return ret;
}
