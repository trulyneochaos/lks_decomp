// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8019D6E4(void*);
extern char lbl_804A8AD0[];
void* fn_8019D8D8(void** p)
{
    fn_8019D6E4(p);
    *p = lbl_804A8AD0;
    return p;
}
