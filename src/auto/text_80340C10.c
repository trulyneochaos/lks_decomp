// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80166BFC(void *, int, int);
extern unsigned char lbl_8048EDC8[];
void fn_80340C10(unsigned char *self)
{
    int *p;
    unsigned int i;
    int ids[6];

    if (self[8] == 2) {
        p = (int *)lbl_8048EDC8;
        ids[0] = p[0];
        ids[1] = p[1];
        ids[2] = p[2];
        ids[3] = p[3];
        ids[4] = p[4];
        ids[5] = p[5];
        for (i = 0; i < 6; i++) {
            fn_80166BFC(*(void **)(self + 4), ids[i], 5);
        }
    }
}
