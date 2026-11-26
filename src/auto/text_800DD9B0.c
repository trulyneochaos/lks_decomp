// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800D907C(void*);
extern char lbl_8049B0A0[];
void* fn_800DD9B0(void** p)
{
    fn_800D907C(p);
    *p = lbl_8049B0A0;
    return p;
}
