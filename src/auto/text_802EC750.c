// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

#pragma cplusplus on
extern "C" void fn_802ECE7C(void *);
extern "C" int fn_8029EF80(void *);
extern "C" int fn_8029EF90(void *);
extern "C" void *fn_80166CB8(void *, void *);
extern "C" unsigned long long fn_8016608C(void *, unsigned int, int);
extern "C" void fn_80166BFC(void *, void *, int);
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_80068A54(void *);
extern "C" void fn_8006901C(void *, int);
extern "C" void fn_8006902C(void *, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void *fn_8006C9F0(void);
extern "C" void fn_80190C40(void *, void *);
extern "C" void SetupGX__Q34nw4r2ut10CharWriterFv(void *);
extern "C" void GXSetZMode(int, int, int);
extern "C" void fn_802EC9F0(void *, int);
extern "C" void *fn_8019BAA0(void);
extern "C" char *fn_8019B69C(void *, int);
extern "C" void fn_8019ED18(void *, float);
extern "C" void *fn_80165AF4(void *, void *);
extern "C" unsigned char fn_8019E0CC(void);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void fn_80165C98(void *, void *, char *);
extern "C" char *fn_80165E6C(void *, char *);
extern "C" void fn_80190E50(void *, void *);
extern "C" void fn_8019E7AC(void *, float, float);
extern "C" void fn_80068ED0(void *, float, float);
extern "C" char *fn_802ECFBC(void *, char *, unsigned int);
extern "C" char *fn_802ED000(void *, char *);
extern "C" void fn_80068E30(void *, char *);
extern "C" void fn_800690C8(void *);
extern "C" void dtor_8006C7DC(void *, int);
extern "C" unsigned char lbl_804D6FC8[];
extern "C" unsigned char lbl_8055B594;
extern "C" unsigned char lbl_8055B595;
extern "C" unsigned char lbl_8055B596;
extern "C" unsigned char lbl_8055B597;
extern "C" unsigned char lbl_80487548[];
extern "C" float lbl_8055E198;
extern "C" float lbl_8055E19C;
extern "C" unsigned int lbl_80556988;
extern "C" char *strcpy(char *, const char *);
#pragma optimize_for_size on
extern "C" void fn_802EC750(unsigned char *self)
{
    char text[0x200];
    unsigned char buf[0xa4];
    char tmp[0x40];
    char *names[7];
    struct { volatile unsigned short col[4]; float v1[2]; float v2[2]; int pad; } s;
    void *voice;
    void *font;
    unsigned long long d;
    unsigned int hi, lo;

    fn_802ECE7C(self);
    if (!fn_8029EF80(self) && *(void **)(self + 0x78) != 0) {
        voice = fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x80));
        if (voice != 0 && self[0x7c] != 0) {
            fn_80166BFC(*(void **)(self + 0x78), *(void **)(self + 0x80), 5);
            if (fn_8029EF90(self) != 0) {
                fn_8006F764(lbl_804D6FC8, 0);
                fn_80068A54(buf);
                fn_8006901C(buf, 2);
                fn_8006902C(buf, lbl_8055B594, lbl_8055B595, lbl_8055B596, lbl_8055B597);
                fn_80190C40(buf, fn_8006C9F0());
                SetupGX__Q34nw4r2ut10CharWriterFv(buf);
                GXSetZMode(0, 7, 0);
                d = fn_8016608C(voice, lbl_80556988, 1);
                hi = d >> 32;
                lo = d;
                s.col[3] = lo;
                s.col[1] = hi;
                s.col[2] = lo >> 16;
                s.col[0] = hi >> 16;
                fn_802EC9F0(buf, lo & 0xff);
                names[0] = fn_8019B69C(fn_8019BAA0(), 0x1e5);
                names[1] = fn_8019B69C(fn_8019BAA0(), 0x1e6);
                names[2] = fn_8019B69C(fn_8019BAA0(), 0x1e7);
                names[3] = fn_8019B69C(fn_8019BAA0(), 0x1e9);
                names[4] = fn_8019B69C(fn_8019BAA0(), 0x1e8);
                names[5] = fn_8019B69C(fn_8019BAA0(), 0x1ea);
                names[6] = fn_8019B69C(fn_8019BAA0(), 0x1eb);
                fn_8019ED18(buf, lbl_8055E198);
                strcpy(text, names[self[0x7d]]);
                font = fn_80165AF4(voice, lbl_80487548);
                if (font != 0) {
                    sprintf(tmp, (char *)lbl_80487548 + 0xe, fn_8019E0CC());
                } else {
                    sprintf(tmp, (char *)lbl_80487548 + 0x1d);
                }
                fn_80165C98(s.v2, voice, tmp);
                fn_80190E50(s.v1, fn_80165E6C(voice, tmp));
                fn_8019E7AC(buf, s.v1[0], s.v1[1]);
                fn_80068ED0(buf, s.v2[0] - lbl_8055E19C, s.v2[1] - lbl_8055E198);
                fn_80068E30(buf, fn_802ED000(self, fn_802ECFBC(self, text, *(unsigned int *)(self + 0x88) * 3)));
                fn_800690C8(buf);
                dtor_8006C7DC(buf, -1);
            }
        }
    }
}
