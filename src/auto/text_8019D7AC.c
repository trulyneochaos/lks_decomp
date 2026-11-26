// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802F0F48(void*);
extern char lbl_804A75C0[];
void* fn_8019D7AC(void** p)
{
    fn_802F0F48(p);
    *p = lbl_804A75C0;
    return p;
}
