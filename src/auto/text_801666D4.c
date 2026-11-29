// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800728C0(void*);
extern void fn_8016672C(void*);
extern void fn_800728E4(void*, void*, void*, int);
int fn_801666D4(char* p, void* a, void* b)
{
    fn_800728C0(p + 0x960);
    fn_8016672C(p + 0x960);
    fn_800728E4(p + 0x960, a, b, 2);
    return 1;
}
