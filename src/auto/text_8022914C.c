// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F3714(void*);
extern char lbl_804A7398[];
void* fn_8022914C(void** p)
{
    char temporary[0x60];

    fn_800F3714(p);
    *p = lbl_804A7398;
    fn_800F3714(temporary);
    return p;
}
