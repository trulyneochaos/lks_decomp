// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80186BE4(void);
extern char *fn_801870AC(void *, int);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern void fn_80090B8C(int, void *, void *, void *);
extern char lbl_8055D5AC[1];
extern char lbl_8055D5AD[1];
extern char lbl_805566B8[];
extern void *lbl_80557B38;
#pragma push
#pragma use_lmw_stmw on
void fn_802AF9E8(char *self)
{
    char *mgr;
    char *obj;
    void *v2;
    void *v3;
    unsigned char fl[2];
    int i;

    mgr = fn_80186BE4();
    v2 = fn_801870AC(mgr, *(short *)(self + 0x10));
    v3 = fn_801870AC(mgr, *(short *)(self + 0x12));
    obj = fn_801870AC(mgr, *(short *)(self + 0xa));
    fl[0] = lbl_8055D5AC[0];
    fl[1] = lbl_8055D5AD[0];
    fl[1] = *(unsigned char *)(self + 0x181);
    if (obj != 0) {
        (*(void (**)(void *))(*(char **)obj + 0xcc))(obj);
        fn_8007EFE8(0);
        (*(void (**)(void *))(*(char **)obj + 0x36))(obj);
        fn_8007F12C(0);
        for (i = 0; i < 2; i++) {
            if (*(unsigned char *)(fl + i) != 0) {
                if ((&(&v2)[i]) != 0) {
                    if ((*(int (**)(void *, void *, void *))(*(char **)obj + 0x54))(obj, *(void **)(lbl_805566B8 + i * 4), 0) != 0) {
                        fn_80090B8C(*(int *)obj, 0, 0, 0);
                        (*(void (**)(void *, int *))(*(char **)(&((void **)&v2)[i]) + 0x2c))((&((void **)&v2)[i]), 0);
                        (*(void (**)(void *, int *))(*(char **)(&((void **)&v2)[i]) + 0x38))((&((void **)&v2)[i]), 0);
                        if ((*(int (**)(void *))(*(char **)(&((void **)&v2)[i]) + 0xcc))((&((void **)&v2)[i])) != 0) {
                            (*(void (**)(void *))(*(char **)(&((void **)&v2)[i]) + 0xcc))((&((void **)&v2)[i]));
                            fn_8007EFE8(0);
                            (*(void (**)(void *))(*(char **)(&((void **)&v2)[i]) + 0x36))((&((void **)&v2)[i]));
                            fn_8007F12C(0);
                        }
                    }
                }
            }
        }
    }
}
#pragma pop
