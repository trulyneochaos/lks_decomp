// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct CChar {
    char raw[4];
};

struct Vec8019FABC {
    float x;
    float y;
    float z;
};

struct Mgr8019FABC {
    char pad[0x9c];
    void *vt;
};

extern char lbl_8047027B[];
extern char lbl_8055B594[];
extern const float lbl_8055B5B0;
extern const float lbl_8055B5B4;
extern const float lbl_8055B5B8;
extern const float lbl_8055B5BC;
extern const double lbl_8055B5C0;

void fn_8004AF20(void *dst);
void fn_8004BDB4(void *dst, void *str);
void fn_80062088(void *dst, unsigned char r, unsigned char g, unsigned char b, unsigned char a);
void fn_80068E30(void *obj, void *img);
void fn_80068FB0(void *obj, void *c);
void fn_80069040(void *obj, void *c);
void *fn_8016534C(void *dst, const void *src);
void fn_80164BD8(void *self, int flag, const char *name);
void fn_80164F58(void *self, void *vec, const char *name);
void fn_80165BB0(void *self, const char *name);
void fn_80165C98(void *dst, void *arg, const char *name);
void fn_8004B298(void *p, int flag);
void *fn_8019BAA0(void);
void *fn_8019B69C(void *h, int id);
int fn_80191284(void *p);
int sprintf(char *buf, const char *fmt, ...);

#pragma use_lmw_stmw on
void fn_8019FABC(char *self, char *arg, struct Mgr8019FABC *mgr, int arg4, float *arg5)
{
    char buf[0x100];
    struct Vec8019FABC v, v2;
    struct CChar c1, c2, c3, c4;
    struct CChar t1, t2;
    int i;
    int n;
    int j;
    int k;
    int id;
    char flags[8];
    struct Vec8019FABC *pos = (struct Vec8019FABC *)buf;

    fn_80164BD8(self, 1, lbl_8047027B + 0x65);
    fn_80164BD8(self, 0, lbl_8047027B + 0x73);
    fn_80165C98(&v, arg, lbl_8047027B + 0x7e);
    {
        struct Vec8019FABC vt;
        vt.x = v.x;
        vt.y = v.y;
        vt.z = lbl_8055B5BC - lbl_8055B5BC * 0.0f;
        fn_80165BB0(self, lbl_8047027B + 0x8f);
    }

    fn_8004AF20(&v2);
    fn_80062088(&c1, lbl_8055B594[0], lbl_8055B594[1], lbl_8055B594[2], arg4);
    fn_80062088(&c2, lbl_8055B594[15], lbl_8055B594[16], lbl_8055B594[17], arg4);
    fn_80062088(&c3, 0x64, 0x64, 0x64, arg4);
    fn_80062088(&c4, 0, 0, 0, arg4);

    n = *(int *)(self + 0x108);
    if (arg4 > 0x80) {
        for (i = 0; i < n; i++) {
            scanf:;
            sprintf(buf, lbl_8047027B + 0x65, i);
            fn_80165C98(pos, arg, buf);
            pos->x = (pos->x - *(float *)(self + 0xdc)) + (arg5[0] * (lbl_8055B5B0 * ((float)i - lbl_8055B5C0)));
            if (pos->x >= lbl_8055B5B4 && pos->x <= lbl_8055B5B8) {
                char *dummy = 0;
                (void)dummy;
            }
            if (*(char *)(self + 0x10c + i * 0x55c) == 0) {
                fn_8016534C(&t1, &c2);
                fn_80068FB0(mgr, &t1);
                fn_8004B298(&t1, -1);
                fn_8016534C(&t2, &c1);
                fn_80069040(mgr, &t2);
                fn_8004B298(&t2, -1);
            } else {
                fn_8016534C(&t1, &c3);
                fn_80068FB0(mgr, &t1);
                fn_8004B298(&t1, -1);
                fn_8016534C(&t2, &c4);
                fn_80069040(mgr, &t2);
                fn_8004B298(&t2, -1);
            }
            (*(void (**)(void *, float, float))(*(char **)mgr + 0xc))(mgr, pos->x, pos->y);
            fn_80068E30(mgr, *(void **)(self + 0x118 + i * 0x55c));
            (*(void (**)(void *))(*(char **)mgr + 0x14))(mgr);
        }
    }
    if (n < 1) {
        fn_80165C98(pos, arg, lbl_8047027B + 0x65);
        fn_8016534C(&t2, &c1);
        fn_80069040(mgr, &t2);
        fn_8004B298(&t2, -1);
        (*(void (**)(void *, float, float))(*(char **)mgr + 0xc))(mgr, pos->x, pos->y);
        fn_80068E30(mgr, fn_8019B69C(fn_8019BAA0(), 0x95));
        (*(void (**)(void *))(*(char **)mgr + 0x14))(mgr);
    }

    if (n > 5) {
        if (fn_80191284(self + 0x18) == 0) {
            fn_80164BD8(self, 1, lbl_8047027B + 0x73);
        } else {
            struct Vec8019FABC tv;
            tv.x = v.x;
            tv.y = v.y;
            tv.z = lbl_8055B5BC - lbl_8055B5BC * ((float)fn_80191284(self + 0x18) / (float)(n - 1));
            fn_80164F58(self, &tv, lbl_8047027B + 0x8f);
        }
    } else {
        fn_80164BD8(self, 0, lbl_8047027B + 0x73);
    }

    for (i = 0; i < 8; i++) {
        flags[i] = 0;
    }
    for (i = 0, k = 0; i < 8; i++, k++) {
        int idx = *(int *)(self + 0xd4) + k;
        if (idx - 2 >= 0 && idx < n && *(char *)(self + 0x10c + idx * 0x55c) != 0) {
            flags[i] = 1;
        }
    }
    for (i = 0; i < 8; i++) {
        sprintf(buf, lbl_8047027B + 0x9e, i);
        fn_80164BD8(self, flags[i], buf);
    }
    fn_8004B298(&c4, -1);
    fn_8004B298(&c3, -1);
    fn_8004B298(&c2, -1);
    fn_8004B298(&c1, -1);
}

