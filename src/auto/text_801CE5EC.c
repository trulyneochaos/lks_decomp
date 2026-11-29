// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055797C[8];
int fn_801CE5EC(int *p) {
    int v = *(int *)(*(unsigned char **)(lbl_8055797C + 4) + 0x180);
    int ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        int *q = (int *)p[1];
        if (q[0] == 0) {
            q[1] = v;
        }
    }
    return 1;
}
