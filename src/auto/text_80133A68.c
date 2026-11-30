// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80139E2C(int a, int b, int c, int d);
void fn_80133A68(char *self, int i, int v) {
    int *e = (int *)(*(int *)(self + 8) + i * 8);
    e[1] = v;
    e[0] = 2;
}

void fn_80133A84(int a, int b, int c, int d, int e) {
    fn_80139E2C(a, b, c, e);
}
