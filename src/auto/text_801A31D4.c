// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8029ED78(void*);
extern char lbl_804A4ED0[];
void* fn_801A31D4(void** p)
{
    fn_8029ED78(p);
    *p = lbl_804A4ED0;
    return p;
}
