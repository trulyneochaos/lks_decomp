#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int lbl_805576C8;
extern int lbl_805576CC;
extern void *fn_80056614(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ED38(unsigned char);
extern void fn_800D48F0(void *, int);
void fn_800BF6A0(short *self, short a, short b)
{
    self[0x10] = a;
    self[0x11] = b;
    lbl_805576CC = b;
    *(short *)&lbl_805576C8 = self[0x11];
    {
        void *p = fn_80056614(lbl_80557568, b);
        if (p != 0) {
            if (fn_8014ED38(fn_8014D0B8(*(void **)((char *)p + 0x10))) != 0) {
                fn_800D48F0(self + 0x14, b);
            }
        }
    }
}
