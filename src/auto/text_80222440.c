// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8029ED78(void*);
extern char lbl_804A7220[];
void* fn_80222440(void** p)
{
    fn_8029ED78(p);
    *p = lbl_804A7220;
    return p;
}
