// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801135FC(void *);
extern void *fn_8007E62C(void *);
extern int fn_80111208(void *, void *);
extern void *fn_801011B8(void *);
extern int fn_803935E4(void *, void *);
extern void fn_801121D0(void *, void *, int, void *);
extern int fn_803946B8(void *);
extern void fn_8011A94C(void *, void *);
extern void *fn_801009C0(void *);
extern void *fn_800FBB6C(void *);
extern int fn_80336DCC(void **, const char *);
extern void fn_80105A3C(void *, int, void *);
extern void fn_8039322C(void *);
extern void fn_80104EE0(float *, void *);
extern void fn_80104F90(float *, void *);
extern int fn_802647E8(void *, int, void *, float);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_80116CF0(void *);
extern void fn_8011B178(void *);
extern void fn_802ED8F8(void *);
extern void fn_802EDA18(void *, float);
extern void *fn_80337AA0(int *, const char *);
extern void fn_80317F38(int *, void *, int);
extern int fn_80317A24(int *);
extern void fn_80336C78(int *);
extern int fn_80330D88(int *, const char *);
extern void *fn_80333878(int *, int);
extern void fn_8033A570(int *, int *, unsigned short *, unsigned short *, int *, int *, int *, unsigned char *);
extern void fn_803339F4(int *, int);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, unsigned char);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804661C8[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80555900;
extern float lbl_8055A338;
extern float lbl_8055A350;
int fn_80118B50(char *self, void *arg)
{
    unsigned char c;
    void *obj;
    void *f;
    int h;
    void *node;
    void *tex;
    int unk14;
    int tmp30;
    int tmp34;
    unsigned short w;
    unsigned short ht;
    int fmt, wrapS, wrapT;
    unsigned char mip;
    int id;
    int idx;
    int list;
    float v1[3];
    float v2[3];

    obj = *(void **)(self + 0xaf0);
    if (obj != 0) {
        if ((*(int (**)(void *))((char *)(*(void ***)obj) + 0x34))(obj) == 0) {
            return 1;
        }
    }
    if (fn_80111208(self, arg) == 0) {
        return 0;
    }
    if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
        c = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xc);
    } else {
        c = 0;
    }
    obj = fn_8007E62C(fn_801135FC(self));
    if (obj != 0) {
        unk14 = *(int *)((char *)obj + 0xec);
        f = fn_80337AA0(&unk14, lbl_804661C8 + 0x1b);
        if (f != 0) {
            if (f == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80555900);
            }
            fn_80317F38(&h, obj, *(int *)((char *)f + 0xc));
            if (h != 0) {
                tmp34 = fn_80317A24(&h);
                tmp30 = *(int *)((char *)obj + 0xec);
                fn_80336C78(&tmp30);
                if (tmp34 != 0) {
                    idx = 0;
                    if (c == 1) {
                        idx = fn_80330D88(&tmp30, lbl_804661C8 + 0x23);
                    }
                    if (c == 2) {
                        idx = fn_80330D88(&tmp30, lbl_804661C8 + 0x2b);
                    }
                    if (idx != 0) {
                        tex = fn_80333878(&tmp34, 0);
                        node = 0;
                        fn_8033A570(&idx, (int *)&node, &w, &ht, &fmt, &wrapS, &wrapT, &mip);
                        GXInitTexObj(tex, node, w, ht, fmt, wrapS, wrapT, mip);
                        fn_803339F4(&tmp34, 0);
                    }
                }
            }
        }
    }
    fn_803935E4(self, arg);
    fn_801121D0(self, *(void **)(self + 0x820), 0x3e9, arg);
    fn_803946B8(self);
    fn_8011A94C(self, arg);
    (*(void (**)(void *))((char *)(*(void ***)self) + 0x244))(self);
    if (*(void **)(self + 0xaf0) != 0 && (*(int (**)(void *))((char *)(*(void ***)*(void **)(self + 0xaf0)) + 0x34))(*(void **)(self + 0xaf0)) != 0) {
        list = (int)fn_800FBB6C(fn_801009C0(*(void **)(self + 0xaf0)));
        if (fn_80336DCC((void **)&list, lbl_804661C8 + 0x33) != 0) {
            *(unsigned char *)(self + 0xb0c) = 1;
        } else {
            *(unsigned char *)(self + 0xb0c) = 0;
        }
        if (*(unsigned char *)(self + 0xb0c) != 0) {
            *(unsigned char *)(*(char **)(self + 0xaf0) + 0xa2) = 0;
            fn_80105A3C(*(void **)(self + 0xaf0), 0, 0);
            fn_80105A3C(*(void **)(self + 0xaf0), 1, 0);
            fn_80105A3C(*(void **)(self + 0xaf0), 2, 0);
            fn_8039322C(self);
            fn_80104EE0(v1, *(void **)(self + 0xaf0));
            fn_80104F90(v2, *(void **)(self + 0xaf0));
            id = fn_802647E8(self, 0x1 - 0x3bdb, &v1[0], v2[1]);
            *(int *)(self + 0xcc0) = id;
            if (fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0xcc0)) != 0) {
                fn_80116CF0(self);
            }
        }
        fn_8011B178(self);
        fn_802ED8F8(self + 0xb00);
        fn_802EDA18(self + 0xb00, lbl_8055A338);
        fn_802ED8F8(self + 0xed8);
        *(unsigned char *)(self + 0xee8) = 0;
        *(float *)(self + 0xc24) = lbl_8055A350;
    }
    return 1;
}
