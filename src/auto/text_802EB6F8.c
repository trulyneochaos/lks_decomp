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
extern "C" char *fn_80165BB0(void *);
extern "C" void fn_80092BD4(void *, void *);
extern "C" int fn_80164F58(void *, void *, char *);
extern "C" void fn_80166BFC(void *, int, int);
extern "C" int fn_80166050(void *, int);
extern "C" void *fn_8019BAA0(void);
extern "C" void *fn_801917EC(void *);
extern "C" void *fn_801917F4(void *);
extern "C" char *fn_80165E6C(void *, int);
extern "C" void fn_80190E50(void *, void *);
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_8019EC18(void *);
extern "C" void GXSetZMode(int, int, int);
extern "C" void fn_80062088(void *, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void fn_8019F194(void *, int, int);
extern "C" void fn_80069040(void *, void *);
extern "C" void __dt__Q34nw4r2ut5ColorFv(void *, int);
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
    char *voice;
    char *q;
    void *h;
    Component *comp;
    void *frame;
    unsigned int i;
    unsigned int n;
    float f31, f30, f29, f28;
    float pos[2];
    float pos2[2];
    float v[2];
    float p[2];
    char buf[0x14];
    char buf2[0x14];

    if (fn_8029EF80() != 0)
        return;
    voice = (char *)fn_80166CB8(*(void **)(self + 0x78), *(int *)(self + 0x7c));
    if (voice == 0)
        return;
    if (*(unsigned char *)(self + 0x8a) == 0)
        return;
}
#pragma cplusplus reset
