// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8035C8C4(void*);
extern char lbl_804B0410[];
void* fn_8035067C(void** p)
{
    fn_8035C8C4(p);
    *p = lbl_804B0410;
    return p;
}
