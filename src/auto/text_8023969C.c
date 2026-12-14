// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800733DC(int, void *);
extern int lbl_80557A40;
extern int lbl_804A7988;
void fn_8023969C(char *a) {
    int i;
    int *p;
    int zero;

    if (lbl_80557A40 != 0) {
        return;
    }
    p = (int *)fn_800733DC(0x4c48, (void *)a);
    if (p != 0) {
        zero = 0;
        p[0] = (int)&lbl_804A7988;
        p[1] = zero;
        *(int *)((char *)p + 0x4c40) = zero;
        for (i = 0; i < 0x20; i += 8) {
            *(int *)((char *)p + 0x13d0 + i * 0x37) = zero;
        }
        *((char *)p + 0x4c44) = zero;
        p[2] = zero;
        *(int *)((char *)p + 0x3cc) = zero;
        *(int *)((char *)p + 0x328) = zero;
        zero = (int)p;
    }
    lbl_80557A40 = (int)p;
    return;
}
