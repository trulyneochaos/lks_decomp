// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AA2C8[];
extern void fn_8027F10C(char *dst);
extern void dtor_8027EC40(char *p, int flag);
extern void __dl__FPv(void *p);
char *dtor_8029042C(char *p, int flag)
{
    if (p != 0) {
        *(char **)p = lbl_804AA2C8;
        fn_8027F10C(p + 0x1c);
        dtor_8027EC40(p + 0x1c, -1);
        if (0 < flag)
            __dl__FPv(p);
    }
    return p;
}
