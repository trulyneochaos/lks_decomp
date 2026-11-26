// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802A2308(void*);
extern char lbl_804AB270[];
void* fn_802A25D0(void** p)
{
    fn_802A2308(p);
    *p = lbl_804AB270;
    return p;
}
