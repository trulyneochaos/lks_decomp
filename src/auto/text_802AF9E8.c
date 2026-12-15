// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80186BE4(void);
extern char *fn_801870AC(void *, int);
extern void fn_8007EFE8();
extern void fn_8007F12C();
extern void fn_80090B8C(int, void *, void *, void *);
extern unsigned char lbl_8055D5AC;
extern unsigned char lbl_8055D5AD;
extern void *lbl_805566B8[2];

static void callInterface(void *obj, int off)
{
    (*(void (**)(void *))(*(char **)obj + off))(obj);
}
extern void *lbl_80557B38;

#pragma push
#pragma use_lmw_stmw on
void fn_802AF9E8(char *self)
{
    char *mgr;
    char *obj;
    void *v[2];
    unsigned char fl[2];
    unsigned int i;
    float m[12];
    float a[3], b[3], c[3];

    mgr = fn_80186BE4();
    v[0] = fn_801870AC(mgr, *(short *)(self + 0x10));
    v[1] = fn_801870AC(mgr, *(short *)(self + 0x12));
    obj = fn_801870AC(mgr, *(short *)(self + 0xa));
    fl[0] = lbl_8055D5AC;
    fl[1] = lbl_8055D5AD;
    fl[1] = *(unsigned char *)(self + 0x181);
    if (obj != 0) {
        (*(void (**)(void *))(*(char **)obj + 0xcc))(obj);
        fn_8007EFE8();
        (*(void (**)(void *))(*(char **)obj + 0xcc))(obj);
        fn_8007F12C();
        for (i = 0; i < 2; i++) {
            if (fl[i] != 0) {
                if (v[i] != 0) {
                    if ((*(int (**)(void *, void *, void *))(*(char **)obj + 0x54))(obj, m, lbl_805566B8[i]) != 0) {
                        fn_80090B8C((int)m, a, b, c);
                        (*(void (**)(void *, void *))(*(char **)v[i] + 0x2c))(v[i], a);
                        (*(void (**)(void *, void *))(*(char **)v[i] + 0x38))(v[i], b);
                        if ((*(int (**)(void *))(*(char **)v[i] + 0xcc))(v[i]) != 0) {
                            (*(void (**)(void *))(*(char **)v[i] + 0xcc))(v[i]);
                            fn_8007EFE8();
                            (*(void (**)(void *))(*(char **)v[i] + 0xcc))(v[i]);
                            fn_8007F12C();
                        }
                    }
                }
            }
        }
    }
}
#pragma pop
