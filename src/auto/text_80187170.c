// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8018A90C(void*);
extern char lbl_804A4558[];
void* fn_80187170(void** p)
{
    fn_8018A90C(p);
    *p = lbl_804A4558;
    return p;
}
