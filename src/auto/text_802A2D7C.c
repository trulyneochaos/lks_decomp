// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80090740(void*);
extern char lbl_804AB1D0[];
void* fn_802A2D7C(void** p)
{
    fn_80090740(p);
    *p = lbl_804AB1D0;
    return p;
}
