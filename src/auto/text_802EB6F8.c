// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Component {
public:
    virtual void Reserved() = 0;
    virtual void Reset() = 0;
    virtual void SetMode(int) = 0;
    virtual void SetPos(float, float) = 0;
    virtual void Done() = 0;
};

extern "C" int fn_8029EF80(void);
extern "C" void *fn_80166CB8(void *, int);
extern "C" void *fn_8023E494(void);
extern "C" int fn_8024291C(void *, int);
extern "C" void *fn_80242950(void *, void *);
extern "C" int fn_80164BD8(void *, int, char *);
extern "C" int fn_80191284(void *);
extern "C" void fn_80165BB0(void *, void *);
extern "C" void fn_80092BD4(void *, void *);
extern "C" int fn_80164F58(void *, void *, char *);
extern "C" void fn_80166BFC(void *, int, int);
extern "C" int fn_80166050(void *, int);
extern "C" void *fn_8019BAA0(void);
extern "C" void fn_801917EC(void);
extern "C" void *fn_801917F4(void *);
extern "C" void fn_80165E6C(void);
extern "C" void fn_80190E50(void *, void *);
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_8019EC18(void *);
extern "C" void GXSetZMode(int, int, int);
extern "C" void fn_80062088(void *, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void fn_8019F194(void *, int, int);
extern "C" void fn_80069040(void *, void *);
extern "C" void dtor_8004B298(void *, int);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_80068FB0(void *, void *);
extern "C" void fn_80165C98(void *, void *, char *);
extern "C" void fn_8019E7AC(void *, float, float);
extern "C" void fn_801CAF1C(void *, void *, void *, int);
extern "C" void fn_8019EB78(void *, void *);
extern "C" void fn_8019EB00(void *, void *);
extern "C" void fn_8019EBF8(void *);
extern "C" void fn_80165F70(void *, void *, char *);
extern "C" int fn_80164300(void *);
extern "C" void fn_8019ED18(void *, float);
extern "C" void fn_8009CF94(void *, int);
extern "C" unsigned int __cvt_fp2unsigned(float);
extern "C" void fn_8019EC10(void *, int, int, int, int);
extern "C" void *fn_80169180(void);
extern "C" void fn_8004BDB4(void *, void *);
extern "C" float atan2f(float, float);
extern "C" void *fn_801A0F0C(void *);
extern "C" void *fn_801A0F14(void *);
extern "C" void memset(void *, int, int);
extern "C" char lbl_80487457[];
extern "C" char lbl_804D6FC8[];
extern "C" char lbl_804D846C[];
extern "C" int lbl_80556978;
extern "C" float lbl_8055E158;
extern "C" float lbl_8055E15C;
extern "C" float lbl_8055E160;
extern "C" float lbl_8055E164;
extern "C" float lbl_8055E168;
extern "C" float lbl_8055E16C;
extern "C" float lbl_8055E170;
extern "C" float lbl_8055E174;
extern "C" float lbl_8055E178;
extern "C" double lbl_8055E180;
extern "C" double lbl_8055E188;

extern "C" void fn_802EB6F8(char *self)
{
    char *res;
    void *h;
    Component *comp;
    void *frame;
    unsigned int i;
    float f31, f30, f29, f28;
    float pos[2];
    float pos2[2];
    float v[2];
    float p[2];
    unsigned int c;
    char buf[0x14];
    char buf2[0x14];
    unsigned int a;
    unsigned int b;
    const char *s;

    if (fn_8029EF80() != 0)
        return;
    res = (char *)fn_80166CB8(*(void **)(self + 0x78), *(int *)(self + 0x7c));
    if (res == 0)
        return;
    if (*(unsigned char *)(self + 0x88) == 0)
        return;
    i = fn_8024291C(fn_8023E494(), *(int *)(self + 0x84));
    if (i > 8) {
        fn_80164BD8(res, 1, lbl_80487457);
        f31 = (float)fn_80191284(self + 0x18) / (float)(i - 8);
        fn_80165BB0(res, &frame);
        fn_80092BD4(pos2, &frame);
        pos2[1] = pos2[1] - lbl_8055E158 * f31;
        fn_80164F58(res, pos2, lbl_80487457 + 0x1f);
    } else {
        fn_80164BD8(res, 0, lbl_80487457 + 0x30);
    }
    fn_80166BFC(*(void **)(self + 0x78), *(int *)(self + 0x7c), 5);
    if ((unsigned char)fn_80166050(res, lbl_80556978) < 0x80)
        return;
    h = fn_8019BAA0();
    fn_801917EC();
    comp = (Component *)fn_801917F4(h);
    fn_80165E6C();
    fn_80190E50(&p, &pos2);
    fn_8006F764(lbl_804D6FC8, 0);
    fn_8019EC18(h);
    GXSetZMode(0, 7, 0);
    fn_80062088(&buf, 0xff, 0xff, 0xff, 0xff);
    fn_8019F194(&v[1], 0, 0xff);
    fn_80069040(comp, &v[1]);
    dtor_8004B298(&v[1], -1);
    fn_8016534C(&v[0], &buf);
    fn_80068FB0(comp, &v[0]);
    dtor_8004B298(&v[0], -1);
    fn_80165C98(pos2, res, lbl_80487457 + 0x3e);
    fn_8019E7AC(comp, lbl_8055E15C * p[0], lbl_8055E15C * p[1]);
    memset(&buf2, 0, 0x258);
    fn_801CAF1C(&buf2[0x4], *(char **)(*(char **)(self + 0x84)) + 4, &buf2, 0x258);
    fn_8019EB78(h, &buf2);
    fn_8019EB00(h, &p[0]);
    fn_8019EBF8(h);
    fn_80165F70(pos, res, lbl_80487457 + 0x49);
    f31 = pos[0];
    f30 = pos[1];
    fn_80165C98(&p[1], res, lbl_80487457 + 0x49);
    f28 = p[1] - lbl_8055E160 * f30;
    f29 = p[0] - lbl_8055E160 * f31;
    if (f28 < lbl_8055E164) {
        f30 = f30 + f28;
    }
    if (p[0] <= lbl_8055E16C && p[0] >= lbl_8055E168 && fn_80164300(lbl_804D846C) != 0) {
        f31 = f31 * lbl_8055E170;
        f29 = f29 * lbl_8055E170;
    }
    fn_80062088(&buf[0x6], 0xfa, 0xe9, 0xc8, 0xff);
    fn_80062088(&buf2[0], 0, 0, 0, 0xff);
    fn_80165C98(&p[0], res, lbl_80487457 + 0x58);
    fn_8019E7AC(comp, lbl_8055E15C * p[0], lbl_8055E15C * p[1]);
    fn_8004BDB4(pos2, &p[0]);
    f31 = (float)fn_80191284(self + 0x18);
    f28 = pos2[1] - lbl_8055E174 * f31;
    fn_8016534C(&v[1], &buf[0x6]);
    fn_80069040(comp, &v[1]);
    dtor_8004B298(&v[1], -1);
    fn_8016534C(&v[0], &buf2[0]);
    fn_80068FB0(comp, &v[0]);
    dtor_8004B298(&v[0], -1);
    fn_8019E7AC(comp, pos2[0], pos2[1]);
    if (fn_80164300(lbl_804D846C) != 0)
        fn_8019ED18(comp, lbl_8055E178);
    else
        fn_8019ED18(comp, lbl_8055E178);
    fn_8009CF94(comp, 0);
    fn_801CAF1C(&buf2[0x4], fn_80242950(fn_8023E494(), self + 0x80), &buf2, 0x258);
    fn_8019EB78(h, &buf2);
    fn_8019EB00(h, &p[0]);
    fn_8019EC10(h, __cvt_fp2unsigned(f30), __cvt_fp2unsigned(f29),
               __cvt_fp2unsigned(f31), __cvt_fp2unsigned(f28));
    ((Component *)fn_801A0F0C(fn_80169180()))->Done();
    ((Component *)fn_801A0F14(fn_80169180()))->Done();
    dtor_8004B298(&buf2[0], -1);
    dtor_8004B298(&buf[0x6], -1);
    dtor_8004B298(&buf[1], -1);
    (void)a;
    (void)b;
    (void)s;
    (void)c;
}
#pragma cplusplus reset
