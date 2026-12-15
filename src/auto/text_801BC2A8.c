// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_804A5868[];
int fn_801BA0C4(char *p, void *msg);
int fn_801B90AC(int *p);
int fn_801BC2A8(char *self)
{
    int i = *(int *)(self + 0x430);
    int r;

    for (; i < 4; i++) {
        char *p;

        if (i >= 2) {
            p = self + *(unsigned char *)self * 0x20c + 4;
            if (p == 0)
                continue;
            r = fn_801BA0C4(p, lbl_804A5868[i]);
        } else {
            r = 0;
        }
        if (fn_801B90AC(&r))
            return i;
    }
    return -1;
}
