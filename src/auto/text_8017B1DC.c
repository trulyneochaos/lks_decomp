// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800D85F4(void*);
extern char lbl_8049B5D4[];
void* fn_8017B1DC(void** p)
{
    fn_800D85F4(p);
    *p = lbl_8049B5D4;
    return p;
}
