// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80555E84;
extern int fn_801BF288();
extern int fn_801BE1C8();
extern int fn_801BE948();
int fn_801BD548(char *self)
{
    int r = 0;
    int st = *(int *)(self - 0x800);

    switch (st) {
    case 0:
        if (fn_801BF288(lbl_80555E84, 0x1a0) != 0) {
            if (fn_801BE1C8(self) != 0) {
                r = 1;
            }
        }
        break;
    case 1:
        if (fn_801BE948(lbl_80555E84, 0x1a0) != 0) {
            r = 1;
        }
        break;
    }
    return r;
}
