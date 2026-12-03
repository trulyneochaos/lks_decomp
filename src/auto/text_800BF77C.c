// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *fn_80056614(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ECF0(unsigned int);
extern void fn_802C5548(void *);
extern void fn_802C558C(void *, void *);
extern void fn_802C5594(void *);
extern void dtor_8004B6C8(void *, int);
void fn_800BF77C(char *self)
{
    char *p = fn_80056614(lbl_80557568, *(short *)(self + 0x22));
    char buf[0x30];
    if (p == 0)
        return;
    if (fn_8014D0B8(*(void **)(p + 0x10)) == 0x74)
        return;
    if (fn_8014ECF0(fn_8014D0B8(*(void **)(p + 0x10))) == 0)
        return;
    fn_802C5548(buf);
    fn_802C558C(buf, **(void ***)(p + 0x3bc));
    fn_802C5594(buf);
    dtor_8004B6C8(buf, 0);
}
