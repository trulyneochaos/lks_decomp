// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80052AA4(void *);
extern void fn_8020A854(void *, void *, void *);
extern char lbl_804DF54C[];
extern void *lbl_805579B0;
extern unsigned short lbl_805579B4;
int fn_8020B46C(void *self, void *arg)
{
    void *p;

    p = fn_80052AA4(arg);
    fn_8020A854(lbl_804DF54C + 0x18, lbl_805579B0, p);
    lbl_805579B4 = 0;
    return 1;
}
