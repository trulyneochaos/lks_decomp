// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800FFBE0(char*, int);
extern int fn_8010153C(void*, int, int);
extern void *fn_800FFBE0(char *, int);
extern int fn_8010153C(void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80067F0C(char* p, int b, int c, int d) {
    void* r = fn_800FFBE0(p + 4, c);
    if (r != 0) {
        return fn_8010153C(r, b, d);
    }
    return 0;
}
