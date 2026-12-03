// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long, void *);
extern void *lbl_80557CF8;
extern int lbl_804978C8[];
extern void *__alloca(unsigned int);
extern void fn_80242E20(void *);
void fn_803913A4(void *arg)
{
    int *p;
    volatile void *sp = __alloca(0);
    p = fn_800733DC(0x8c, arg);
    if (p != 0) {
        p[0x14] = (int)lbl_804978C8;
        p[0x15] = 0;
        p[0x16] = 0;
        p[0x17] = 0;
        p[0x18] = 0;
        p[0x19] = 0;
        p[0x1a] = 0;
        p[0x1b] = (int)lbl_804978C8;
        p[0x1c] = 0;
        p[0x1d] = 0;
        p[0x1e] = 0;
        p[0x1f] = 0;
        p[0x20] = 0;
        p[0x21] = 0;
        p[0x22] = 0;
    }
    lbl_80557CF8 = p;
}
