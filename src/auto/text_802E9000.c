// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
extern int lbl_8055B330;
extern int lbl_80556940;
extern void *fn_80166CB8();
extern int fn_80164BD8(void *, int, int *);
extern void *fn_8019BAA0();
extern int fn_8029EF28();
extern void fn_8019DAB4();
void fn_802E9000(unsigned char *self)
{
    void *o;

    fn_80166CB8(*(void **)(self + 0x78), lbl_8055B330);
    if (fn_80164BD8(0, lbl_80556940, 0) != 0) {
        o = fn_8019BAA0();
        if (o != 0) {
            fn_8019DAB4(o, fn_8029EF28(self));
        }
    }
}
