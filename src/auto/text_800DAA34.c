// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D866C(void*);
extern void fn_800F3714(void*);
extern char lbl_8049B354[];
void* fn_800DAA34(char* p)
{
    fn_800D866C(p);
    *(char**)p = lbl_8049B354;
    fn_800F3714(p + 0x24);
    *(int*)(p + 0x20) = 0;
    return p;
}
