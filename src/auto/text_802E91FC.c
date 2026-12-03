// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int lbl_8055B330;

extern void fn_80166CB8();
extern int fn_80079CF8(const char *, int, int);
extern void *fn_8019BAA0();
extern void *fn_8019E388(void *, int);
extern void fn_8019DF38();
extern void fn_8019E060();
extern char lbl_804D8578[];
void fn_802E91FC(unsigned char *self)
{
    void *p;
    void *o;

    fn_80166CB8(*(void **)(self + 0x78), lbl_8055B330);
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        p = fn_8019BAA0();
        *(int *)(self + 0x10) = 0;
        o = fn_8019E388(p, 2);
        if (o != 0) {
            (*(void (**)(void *, int))(*(int *)o + 0x1c))(o, 1);
            fn_8019DF38();
        }
    } else if (fn_80079CF8(lbl_804D8578, 0, 7) != 0) {
        fn_8019E060();
        *(int *)(self + 0x10) = 1;
    }
}
