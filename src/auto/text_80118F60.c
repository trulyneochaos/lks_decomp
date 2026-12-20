// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
extern const char lbl_804661C8[];
extern const f32 lbl_8055A338;
extern const f32 lbl_8055A354;
extern const f32 lbl_8055A358;
extern void OSReport(const char *, ...);
extern void fn_800EBB6C(void *);
extern int fn_80106DF0(void *);
extern void fn_80394314(f32, void *, int);
extern void fn_802529F8(void *, int);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void *fn_800B4654(void *, int);
extern void fn_80392E54(void *, int, int, int);
extern void fn_80119480(void *);
extern void fn_80119630(void *);
extern int fn_802ED91C(void *);
extern void fn_801046FC(void *);
extern void fn_801047F0(void *);
extern void fn_80104AB4(void *, int, int);
extern int fn_80117EAC(void *, f32);
extern int fn_80117F2C(void *, f32);
extern void fn_80393320(void *, int);
extern void fn_80392F24(void *);
extern void fn_8011AE90(void *);
extern void fn_8011B6C8(void *);
extern void fn_802EDA24(void *);

#pragma cplusplus on
class Obj18F60 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
};
#pragma cplusplus reset

static void sub18F60(char *self, int a, int b)
{
    u8 c = *(u8 *)(self + 0xec5);
    int d = c + 1;
    int e = *(s8 *)(self + 0xec6);
    if (e > (s8)d)
        d = *(u8 *)(self + 0xec6);
    *(u8 *)(self + 0xec5) = c + 1;
    *(u8 *)(self + 0xec6) = d;
    fn_80392E54(self, a, b, d);
}
void fn_80118F60(char *self)
{
    int i, j;
    char *o;
    char *e;

    fn_800EBB6C(self + 0xc);
    if (*(void **)(self + 0xaf0) != 0
        && (*(int (**)(void *))(*(void ***)self + 0xd))(self) != 0) {
        switch (*(int *)(self + 0x754)) {
        case 0:
            {
                f32 f = (*(f32 (**)(void *))(*(void ***)self + 0x37))(self);
                if (*(void **)(self + 0xcb8) != 0) {
                    int n = fn_80106DF0(*(char **)(self + 0xaf0) + 0xc);
                    j = 0;
                    if (n > 3)
                        j = *(s8 *)(self + 0xcae + (n - 4));
                    for (i = 0; i < *(u16 *)(self + 0xc28); i++) {
                        n = j + 1;
                        j++;
                        if (i >= n)
                            n = 0;
                        fn_80394314(f, self, n);
                    }
                }
                if ((*(int (**)(void *))(*(void ***)self + 0x35))(self) < 1
                    && (*(u32 *)(self + 0x220) & 0x10000) != 0) {
                    *(int *)(self + 0x754) = 0xc8;
                    *(u8 *)(self + 0xafc) = 0;
                    fn_802529F8(self, 0x12);
                    *(u8 *)(self + 0x374) = 1;
#ifdef __MWERKS__
                    o = fn_800AEE70();
#else
                    o = (char *)fn_800AEE70();
#endif
                    for (i = 0; i < *(s8 *)(self + 0xc09); i++) {
                        void *h = fn_800B3CE4(o, *(int *)(self + 0xc0c + i * 4));
                        if (h != 0)
                            (*(void (**)(void *))(*(void ***)h + 0x48))(h);
                    }
                }
            }
            break;
        case 0xc8:
#ifdef __MWERKS__
            o = fn_800AEE70();
#else
            o = (char *)fn_800AEE70();
#endif
            switch (*(u8 *)(self + 0xafc)) {
            case 0:
                sub18F60(self, *(u8 *)(self + 0xec5) + 1, *(s8 *)(self + 0xec6));
                break;
            case 1:
                fn_80119480(self);
                break;
            case 2:
                fn_80119630(self);
                break;
            case 3:
                if (fn_802ED91C(self + 0xb00) != 0)
                    *(u8 *)(self + 0xafc) += 1;
                break;
            }
            break;
        }
    }
    if (*(void **)(self + 0xaf0) != 0
        && (*(int (**)(void *))(*(void ***)self + 0xd))(*(void **)(self + 0xaf0)) != 0) {
        fn_801046FC(*(void **)(self + 0xaf0));
        fn_801047F0(*(void **)(self + 0xaf0));
        fn_80104AB4(*(void **)(self + 0xaf0), 0, 1);
        *(u8 *)(self + 0x594) = 1;
    }
    (*(void (**)(void *))(*(void ***)self + 0x48))(self);
    e = *(char **)(self + 0xcb8);
    if (e != 0) {
        for (i = 0; i < *(u16 *)(self + 0xc28); i++, e += 0x160) {
            switch (*(s8 *)(e + 0x14c)) {
            case 0:
            case 1:
            case 2:
            case 3:
                if (*(f32 *)(e + 0x150) > lbl_8055A338) {
                    int id = *(int *)(e + 0x158);
                    if (id + 1 != 0x10000 && *(u8 *)(e + 0x156) == 2) {
                        void *h = fn_800B4654(fn_800AEE70(), id);
                        if (h != 0) {
                            OSReport(lbl_804661C8 + 0x3b, *(int *)(e + 0x158),
                                     *(u8 *)(e + 0x156));
                            (*(void (**)(void *, int))(*(void ***)h + 0x9c))(h, 0x40);
                            *(u8 *)(e + 0x156) = 0;
                            *(int *)(e + 0x158) = -1;
                        }
                    }
                }
                break;
            }
        }
        if (*(void **)(self + 0x6ec + 0x5cc) != 0) {
            *(u8 *)(self + 0xc08) = 0;
            for (i = 0; i < *(u16 *)(self + 0xc28); i++) {
                if (*(u8 *)(*(char **)(self + 0xcb8) + i * 0x160 + 0x14d) == 3) {
                    *(u8 *)(self + 0xc08) = 1;
                    break;
                }
            }
        }
    }
    if (fn_80117EAC(self, lbl_8055A354))
        sub18F60(self, *(u8 *)(self + 0xec5) + 1, *(s8 *)(self + 0xec6));
    if (fn_80117EAC(self, lbl_8055A358))
        sub18F60(self, *(u8 *)(self + 0xec5) + 1, *(s8 *)(self + 0xec6));
    if (fn_80117F2C(self, lbl_8055A354))
        *(u8 *)(self + 0xec5) -= 1;
    if (fn_80117F2C(self, lbl_8055A358))
        *(u8 *)(self + 0xec5) -= 1;
    if (fn_80117F2C(self, lbl_8055A338))
        *(u8 *)(self + 0xec5) -= 1;
    fn_80393320(self, *(s8 *)(self + 0xec5));
    fn_80392F24(self);
    fn_8011AE90(self);
    fn_8011B6C8(self);
    fn_802EDA24(self + 0xecc);
    *(int *)(self + 0x738) = *(int *)(self + 0x734);
    fn_802EDA24(self + 0xb00);
    fn_802EDA24(self + 0xed8);
}
