// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern char lbl_8049A180[];
void *fn_800D388C(void *p)
{
    fn_80090740(p);
    *(void **)p = lbl_8049A180;
    return p;
}
