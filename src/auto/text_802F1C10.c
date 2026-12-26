// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma sdata_threshold 0
#pragma sdata_threshold 8
typedef struct {
    void *p0;
    void *p1;
    unsigned int res;
    float x;
} WordPair;
#ifdef __MWERKS__
extern unsigned char lbl_805569E8[];
extern unsigned char lbl_8055B5A3[];
extern unsigned char lbl_8055B5A4[];
extern unsigned char lbl_8055B5A5[];
extern unsigned char lbl_8055B5A6[];
extern unsigned char lbl_8055B5A7[];
extern unsigned char lbl_8055B5A8[];
extern unsigned char lbl_8055B598[];
extern unsigned char lbl_8055B599[];
extern unsigned char lbl_8055B59A[];
extern char lbl_80487B64[];
#endif
extern const float lbl_8055E2F4;
extern const float lbl_8055E2E0;
extern const float lbl_8055E2F0;
extern const float lbl_8055E2CC;
#ifdef __MWERKS__
extern void *fn_80166CB8(void *, void *);
extern void *fn_80165E6C(void *, void *);
extern void fn_80190E50(void *, void *);
extern void fn_80062088(void *, int, int, int, int);
extern void fn_80165C98(void *, void *, void *);
extern void fn_8016534C(void *, void *);
extern void fn_80069040(void *, void *);
extern void fn_80068FB0(void *, void *);
extern void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern int fn_80191284(void *);
extern void *fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int sprintf(char *, const char *, ...);
extern void fn_80068E30(void *, void *);
#endif
#pragma cplusplus on
extern "C" void *fn_80166CB8(void *, void *);
extern "C" void *fn_80165E6C(void *, void *);
extern "C" void fn_80190E50(void *, void *);
extern "C" void fn_80062088(void *, int, int, int, int);
extern "C" void fn_80165C98(void *, void *, void *);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_80069040(void *, void *);
extern "C" void fn_80068FB0(void *, void *);
extern "C" void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern "C" int fn_80191284(void *);
extern "C" void *fn_8019BAA0(void);
extern "C" void *fn_8019B69C(void *, int);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void fn_80068E30(void *, void *);
#pragma cplusplus on
extern "C" char lbl_80487B64[];
extern "C" unsigned char lbl_805569E8[];
extern "C" unsigned char lbl_8055B5A3[];
extern "C" unsigned char lbl_8055B5A4[];
extern "C" unsigned char lbl_8055B5A5[];
extern "C" unsigned char lbl_8055B5A6[];
extern "C" unsigned char lbl_8055B5A7[];
extern "C" unsigned char lbl_8055B5A8[];
extern "C" unsigned char lbl_8055B598[];
extern "C" unsigned char lbl_8055B599[];
extern "C" unsigned char lbl_8055B59A[];

#pragma sdata_threshold 0
extern "C" void fn_802F1C10(char *self, void *arg1)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reset() = 0;
        virtual void SetMode(int) = 0;
        virtual void SetPos(float, float) = 0;
        virtual void SetMode2(int) = 0;
        virtual void SetMode3(int) = 0;
        virtual void SetMode4(int) = 0;
        virtual void Done() = 0;
    };
    Component *comp = (Component *)arg1;
    WordPair wp;
    unsigned char c1, c2, c3, c4, c5;
    char buf[0x100];
    float pos[2];
    void *o;
    void *h;
    int i;
    int k;
    (void)k;
    (void)i;
    o = fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x7c));
    h = fn_80165E6C(o, (void *)*(int *)lbl_805569E8);
    fn_80190E50(&wp, h);
    fn_80062088(&c1, 0xa7, 0x2d, 0x8, 0xff);
    fn_80062088(&c2, 0xee, 0xd9, 0xaa, 0xff);
    fn_80062088(&c3, lbl_8055B5A3[0], lbl_8055B5A4[0], lbl_8055B5A5[0], 0xff);
    fn_80062088(&c4, lbl_8055B5A6[0], lbl_8055B5A7[0], lbl_8055B5A8[0], 0xff);
    fn_80062088(&c5, lbl_8055B598[0], lbl_8055B599[0], lbl_8055B59A[0], 0xff);
    for (i = 0; i < *(int *)(self + 0xa0d0); i++) {
        fn_80165C98(&wp, o, lbl_80487B64 + 0x11f);
        if (i < (int)*(unsigned int *)(self + 0xa0d0)) {
            float t = *(float *)(self + 0xa0e4) * ((float)i - *(float *)&lbl_8055E2E0);
            wp.x = (wp.x - *(float *)(self + 0xa0dc)) + t * *(float *)&wp;
            if (wp.x < lbl_8055E2F0)
                continue;
            if (lbl_8055E2CC < wp.x)
                continue;
        }
        k = i * 0xa0;
        if (*(unsigned char *)(self + k + 0xd4) != 0) {
            WordPair t;
            fn_8016534C(&t, &c2);
            fn_80069040(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
            fn_8016534C(&t, &c4);
            fn_80068FB0(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
        } else {
            WordPair t;
            fn_8016534C(&t, &c2);
            fn_80069040(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
            fn_8016534C(&t, &c1);
            fn_80068FB0(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
        }
        if (fn_80191284(self + 0x18) == i) {
            WordPair t;
            fn_8016534C(&t, &c5);
            fn_80069040(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
            fn_8016534C(&t, &c3);
            fn_80068FB0(comp, &t);
            __dt__Q34nw4r2ut5ColorFv(&t, -1);
        }
        comp->SetPos(pos[0], pos[1]);
        if (*(unsigned char *)(self + k + 0xd4) != 0) {
            sprintf(buf, lbl_80487B64 + 0xb5, *(int *)(self + k + 0xcc));
        } else {
            sprintf(buf, lbl_80487B64 + 0x12d, fn_8019B69C(fn_8019BAA0(), 0x235), i + 1, *(int *)(self + k + 0xcc));
        }
        fn_80068E30(comp, buf);
        comp->Done();
    }
    __dt__Q34nw4r2ut5ColorFv(&c5, -1);
    __dt__Q34nw4r2ut5ColorFv(&c4, -1);
    __dt__Q34nw4r2ut5ColorFv(&c3, -1);
    __dt__Q34nw4r2ut5ColorFv(&c2, -1);
    __dt__Q34nw4r2ut5ColorFv(&c1, -1);
}
