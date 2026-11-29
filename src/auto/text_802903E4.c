// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AA2C8[];
extern void fn_8027EC1C(void *p);
extern void fn_803A0298(void *p);
char *fn_802903E4(char *p)
{
    *(char **)p = lbl_804AA2C8;
    fn_8027EC1C(p + 0x1c);
    fn_803A0298(p + 4);
    return p;
}
