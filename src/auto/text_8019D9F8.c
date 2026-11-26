// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_801906A0(void*);
extern char lbl_804AD6E8[];
void* fn_8019D9F8(void** p)
{
    fn_801906A0(p);
    *p = lbl_804AD6E8;
    return p;
}
