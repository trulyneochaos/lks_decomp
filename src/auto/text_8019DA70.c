// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8033B758(void*);
extern char lbl_804A4F08[];
void* fn_8019DA70(void** p)
{
    fn_8033B758(p);
    *p = lbl_804A4F08;
    return p;
}
