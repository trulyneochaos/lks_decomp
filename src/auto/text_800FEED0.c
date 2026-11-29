// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_80064600(int*);
extern void fn_800FCBBC(void*, void*, void*);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_800FEED0(void* p, void* a, void* b)
{
    int temporary[4];

    fn_80064600(temporary);
    fn_800FCBBC((char*)p + 0x44, a, b);
}
