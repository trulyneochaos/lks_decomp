// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8007BBFC(void*);
extern char lbl_804980A0[];
void* fn_8007B610(void** p)
{
    fn_8007BBFC(p);
    *p = lbl_804980A0;
    return p;
}
