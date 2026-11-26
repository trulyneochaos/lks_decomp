// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802CCF64(void*);
extern char lbl_804A5CF8[];
void* fn_801C825C(void** p)
{
    fn_802CCF64(p);
    *p = lbl_804A5CF8;
    return p;
}
