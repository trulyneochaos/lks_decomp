// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80321174(int);
extern void fn_80321420(int);
extern void fn_80321480(int);
void fn_8009BDFC(int *p, int a) {
    fn_80321174(*p);
    if (a != 0) fn_80321420(*p);
    else fn_80321480(*p);
}
