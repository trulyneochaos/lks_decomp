// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_800FFBE0(char*, int);
extern int fn_80101920(void*, int, int);
int fn_80067FBC(char* p, int b, int c, int d) {
    void* r = fn_800FFBE0(p + 4, c);
    if (r != 0) {
        return fn_80101920(r, b, d);
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
