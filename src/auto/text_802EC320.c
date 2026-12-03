// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_80487457[];
extern void fn_80169180();
extern void *fn_801A0F14();
extern void *fn_80341E84();
extern int fn_80079CF8(void *, int, int);
extern void fn_80341D68(void *);
extern void fn_802B6570(char *);
extern void *fn_8023E494();
extern void fn_802400E4(void *, unsigned short);
extern void fn_8023E790();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802EC320(unsigned char *self)
{
    void *a;
    void *b;

    fn_80169180();
    a = fn_801A0F14();
    b = fn_80341E84();
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        fn_80341D68(a);
        if (b == 0) {
            fn_802B6570(lbl_80487457 + 0x7b);
            fn_802400E4(fn_8023E494(), *(unsigned short *)*(void **)(self + 0x80));
            fn_8023E494();
            fn_8023E790();
            *(int *)(self + 0x10) = 9;
        } else {
            *(int *)(self + 0x10) = 7;
        }
    } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        fn_80341D68(a);
        *(int *)(self + 0x10) = 7;
    }
}
