// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A42C[];
void* fn_800CD920(void** p) {
    fn_80090740(p);
    p[8] = 0;
    p[0] = lbl_8049A42C;
    p[10] = 0;
    return p;
}
