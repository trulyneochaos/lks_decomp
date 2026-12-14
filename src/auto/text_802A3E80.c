// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void *fn_8008FEC8(char *, int);
extern void OSReport(const char *, ...);
extern void fn_802A3E28(void *);
extern int fn_80105020(void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);
extern char lbl_80481C0F[];
#pragma use_lmw_stmw on
void fn_802A3E80(void *param_1)
{
    int local[0x58];
    char *base;
    void *obj;
    void *p;

    if (fn_8008FEC8(fn_80059AB4() + 0x1614, 0x82) != 0) {
        OSReport(lbl_80481C0F + 0x3e3);
        return;
    }
    fn_802A3E28(local);
    if (param_1 != 0) {
        local[8] = fn_80105020((void *)param_1);
    }
    base = fn_80059AB4() + 0x1614;
    if (*(unsigned char *)(base + 0x34) != 0) {
        obj = base + 0x10;
        p = fn_800733DC(0x15c, obj);
        if (p == 0) {
            *(void **)((char *)local + 0x1c) = (void *)1;
            fn_802A3E28(local);
        } else {
            fn_8007347C(p, obj);
            fn_803C7660(0, 0, 0);
        }
        if (p != 0) {
            memcpy(p, local, 0x15c);
        }
        fn_8008FBA8(base, p);
    }
    dtor_8004B6C8(local, 0);
}
