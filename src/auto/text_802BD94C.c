// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D940;
extern void *fn_802BD68C(void *);
#pragma use_lmw_stmw on
void fn_802BD94C(char *self, int i)
{
    char *node;
    char *p;

    if (i < 0 || (int)*(unsigned short *)(self + 0xaa0) <= i)
        return;
    if (*(unsigned char *)(self + 0xa00 + i) == 0)
        return;
    node = (char *)fn_802BD68C(self + i * 16);
    while ((p = *(char **)(node + 0xc)) != 0) {
        node = p;
        (*(void (**)(char *, char *))(*((char **)*(char **)(self + 0xaa4) + 5)))(*(char **)(self + 0xaa4),
                                                                    *(char **)(node + 4));
        *(char **)(p + 0xc) = 0;
    }
    *(short *)node = -1;
    *(float *)(node + 4) = lbl_8055D940;
    *(unsigned char *)(self + 0xa00 + i) = 0;
    *(unsigned short *)(self + 0xaa8) -= 1;
}
