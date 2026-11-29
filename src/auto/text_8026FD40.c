// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_8016FEB0(void *p);
extern void fn_80054CBC(void *, int, int, unsigned short);
int fn_8026FD40(void *p)
{
    int id = fn_8016FEB0(p);
    fn_80054CBC(lbl_80557568, id, 0, 0xffff);
    return 1;
}
