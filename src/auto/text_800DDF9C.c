// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void* p);
extern void fn_800DE114(void* p);
extern unsigned int lbl_8049B054[];
void* fn_800DDF9C(void* p)
{
    fn_80090740(p);
    *(void**)p = lbl_8049B054;
    fn_800DE114(p);
    return p;
}
