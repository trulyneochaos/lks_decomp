// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef void (*Constructor)(void *);
typedef void (*Destructor)(void *);

extern void __construct_array(void *, Constructor, Destructor, unsigned long, unsigned long);
extern int fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007288C(void *);
extern void fn_802B5830(void *);
extern int lbl_80557A78;

extern int fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007288C(void *);
extern void fn_802B5830(void *);
extern int lbl_80557A78;
int fn_8023E36C(void *arg)
{
    char *p;
    char *q;
    char *e;

    if (lbl_80557A78 != 0)
        return 1;
    p = (char *)fn_800733DC(0x6854, arg);
    if (p != 0) {
        fn_8007288C(0);
        e = p + 0x1c48;
        for (q = p + 0x28; q < e; q += 0x18)
            memset(q, 0, 0x18);
        e = p + 0x63dc;
        for (q = p + 0x1f1c; q < e; q += 0x1b8)
            memset(q, 0, 0x1b8);
        e = p + 0x6810;
        for (q = p + 0x67e8; q < e; q += 8)
            fn_802B5830(q);
        p[0x6848] = 1;
        p[0x6850] = 1;
        *(short *)(p + 0x6852) = 0;
    } else {
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
    }
    lbl_80557A78 = (int)p;
    return p != 0 ? 1 : 0;
}
