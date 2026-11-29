// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045CD04[];
extern char lbl_80497368[];
void fn_80064268(void*, void*);
void fn_8007288C(void*);
void* fn_8005F18C(void** p)
{
    fn_80064268(p, lbl_8045CD04);
    *p = lbl_80497368;
    fn_8007288C((char*)p + 0x18);
    return p;
}
