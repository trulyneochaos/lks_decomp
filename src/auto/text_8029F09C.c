// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <stdio.h>
#pragma cplusplus on
extern "C" int fn_8019E070(void);
extern "C" unsigned int __cvt_fp2unsigned(double);
extern "C" int fn_8029F49C(void *);
extern "C" float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern "C" void fn_80092BD4(void *, void *);
extern "C" void fn_8009CF94(void *, int);
extern "C" void fn_80062088(void *, int, int, int, int);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_80068FB0(void *, void *);
extern "C" void fn_80069040(void *, void *);
extern "C" void dtor_8004B298(void *, int);
extern "C" void fn_8019E9CC(void *, float, float);
extern "C" float fn_8009F958(void *, const char *);
extern "C" void fn_80068E30(void *, const char *);
extern "C" int fn_80271AC4(char *);
extern "C" void fn_80271AD0(char *, int);
extern "C" char lbl_80481A6A[];
extern "C" const float lbl_8055D1E8;
extern "C" float lbl_8055D1EC;
extern "C" float lbl_8055D1F0;
extern "C" float lbl_8055D1F4;
extern "C" float lbl_8055D1F8;
extern "C" float lbl_8055D1FC;
extern "C" double lbl_8055D200;
extern "C" unsigned char lbl_8055B594;
extern "C" unsigned char lbl_8055B595;
extern "C" unsigned char lbl_8055B596;
extern "C" unsigned char lbl_8055B599;
extern "C" unsigned char lbl_8055B59A;
extern "C" unsigned char lbl_8055B59B;
extern "C" unsigned char lbl_8055B59C;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8029F09C(char *, int, char *, int, int, int, int);
#pragma cplusplus reset

#pragma cplusplus on
void fn_8029F09C(char *self, int x, char *str, int y, int a, int b, int c)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reserved2() = 0;
        virtual void Reserved3() = 0;
        virtual void Reserved4() = 0;
        virtual void SetPos(float, float) = 0;
        virtual void Reserved5() = 0;
        virtual void Draw() = 0;
    };
    unsigned int r1, r2, r3;
    float pos[2];
    char buf[0x100];
    float saveW, saveH;
    float lineH;
    int old;
    float fX, fY, fZ;
    unsigned int u;

    if (fn_8019E070() == 0) {
        fZ = *(float *)(str + 4) + lbl_8055D1E8;
        saveW = x;
        saveH = y;
        fX = lbl_8055D1F0 * x;
        fY = lbl_8055D1F0 * y;
        *(float *)(str + 4) = fZ;
        old = fn_8029F49C(self);
        GetFontWidth__Q34nw4r2ut10CharWriterCFv(self);
        lineH = GetFontHeight__Q34nw4r2ut10CharWriterCFv(self);
        fn_80092BD4(pos, str);
        u = __cvt_fp2unsigned(lineH * fY);
        pos[0] = pos[0] + lbl_8055D1F4 * ((float)u - lbl_8055D200);
        fn_8009CF94(self, 0x322);
        if (a) {
            fn_80062088(&r1, lbl_8055B594, lbl_8055B595, lbl_8055B596, 0xff);
            fn_80062088(&r2, lbl_8055B59B, lbl_8055B59B, lbl_8055B59C, 0xff);
            fn_80062088(&r3, lbl_8055B599, lbl_8055B599, lbl_8055B59A, 0xff);
            if (y < 0) {
                fn_8016534C(&r1, &r3);
                fn_80068FB0(self, &r1);
            } else {
                fn_8016534C(&r2, &r2);
                fn_80068FB0(self, &r2);
            }
            fn_80069040(self, &r3);
        }
    }
}
#pragma cplusplus reset
