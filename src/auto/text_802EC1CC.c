// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_80487457[];
extern unsigned short lbl_80487404[];
extern void fn_80169180();
extern void *fn_801A0F14();
extern void *fn_80341E84();
extern int fn_80079CF8(void *, int, int);
extern void fn_80341D68(void *);
extern void fn_802B6570(char *);
extern void *fn_8023E494();
extern void fn_802407B8(void *, unsigned short);
extern void *fn_8019BAA0();
extern int fn_8019E388(void *, int);
extern void fn_802EC318(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802EC1CC(unsigned char *self)
{
    void *a;
    void *b;
    unsigned char local[0x20];
    int i;

    fn_80169180();
    a = fn_801A0F14();
    b = fn_80341E84();
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        if (b == 0) {
            fn_802B6570(lbl_80487457 + 0x71);
            fn_802407B8(fn_8023E494(), *(unsigned short *)*(void **)(self + 0x80));
            *(unsigned long long *)(local + 0) = *(unsigned long long *)(lbl_80487404 + 0);
            *(unsigned long long *)(local + 8) = *(unsigned long long *)(lbl_80487404 + 8);
            *(unsigned long long *)(local + 16) = *(unsigned long long *)(lbl_80487404 + 16);
            *(unsigned long long *)(local + 24) = *(unsigned long long *)(lbl_80487404 + 24);
            for (i = 0; i < 8; i++) {
                if (*(unsigned short *)*(void **)(*(unsigned char **)(self + 0x84) + 0x14) ==
                    *(unsigned short *)(local + i * 8)) {
                    if (fn_8019E388(fn_8019BAA0(), 0x17) != 0) {
                        fn_802EC318(self, *(void **)(local + i * 8 + 4));
                        self[0x8a] = 1;
                    }
                }
            }
            *(int *)(self + 0x10) = 9;
        } else {
            *(int *)(self + 0x10) = 7;
        }
        fn_80341D68(a);
    } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        fn_80341D68(a);
        *(int *)(self + 0x10) = 7;
    }
}
