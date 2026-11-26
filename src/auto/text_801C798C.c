// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8018F084(void*);
extern char lbl_804A5CA8[];
void* fn_801C798C(void** p)
{
    fn_8018F084(p);
    *p = lbl_804A5CA8;
    return p;
}
