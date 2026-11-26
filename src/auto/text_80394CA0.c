// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8029ED78(void*);
extern char lbl_804B2280[];
void* fn_80394CA0(void** p)
{
    fn_8029ED78(p);
    *p = lbl_804B2280;
    return p;
}
