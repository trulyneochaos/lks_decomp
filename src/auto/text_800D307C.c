// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049A218[];
void fn_80090740(void *p);

void *fn_800D307C(void **p) {
    fn_80090740(p);
    p[8] = 0;
    p[0] = lbl_8049A218;
    return p;
}
