// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8029ED78(void*);
extern char lbl_804AD500[];
void* fn_802E4134(void** p)
{
    fn_8029ED78(p);
    *p = lbl_804AD500;
    return p;
}
