// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8004E234(void*, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004E30C(void* p) {
    int s = fn_8004E234(p, 0);
    s += fn_8004E234(p, 1);
    s += fn_8004E234(p, 2);
    s += fn_8004E234(p, 3);
    return s;
}
