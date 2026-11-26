// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802F0F48(void*);
extern char lbl_804ADAA8[];
void* fn_8019D6E4(void** p)
{
    fn_802F0F48(p);
    *p = lbl_804ADAA8;
    return p;
}
