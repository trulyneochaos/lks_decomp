// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void** lbl_80557778;
void fn_80264494(void*);
int fn_80266EB0(void)
{
    char* p = (char*)*lbl_80557778;
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    fn_80264494(p);
    return 1;
}
