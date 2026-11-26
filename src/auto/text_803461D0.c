// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8033FF20(void*);
extern char lbl_804B0090[];
void* fn_803461D0(void** p)
{
    fn_8033FF20(p);
    *p = lbl_804B0090;
    return p;
}
