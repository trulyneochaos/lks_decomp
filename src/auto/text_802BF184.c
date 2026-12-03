// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
extern int fn_80052AA4(int);
extern int fn_802BEA78(int);
extern int fn_8005FE94(int);
extern int fn_800608F0(int, int);
extern char *lbl_80557B70;
extern char *lbl_80557B7C;
int fn_802BF184(unsigned int a, int b) {
    int r;
    int n;
    short s;
    if (a < 1)
        return 0;
    *(u16 *)(lbl_80557B7C + 0x34) = fn_80052AA4(b);
    if (fn_802BEA78((int)lbl_80557B7C) != 0) {
        *(char **)(lbl_80557B70 + *(int *)(lbl_80557B70 + 8) * 4 + 0xc) = lbl_80557B7C;
        s = *(short *)(lbl_80557B7C + 0x34);
        {
            int base = fn_8005FE94(0);
            r = fn_800608F0(base + 0x60, s);
        }
        *(int *)(lbl_80557B7C + 0x30) = r;
        if (*(int *)(lbl_80557B7C + 0x30) != 0) {
            n = *(int *)(lbl_80557B70 + 8);
            *(int *)(lbl_80557B70 + 8) = n + 1;
        }
    }
    return 1;
}
