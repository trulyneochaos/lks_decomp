// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void *fn_8015371C(void *p);
int fn_80153EB4(void *p, int a);

int fn_80139EE0(void *p, int a) {
    void *r = fn_8015371C(p);
    if (r == 0) return 0;
    return fn_80153EB4(r, a);
}
