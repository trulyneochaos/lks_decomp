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
extern "C" void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern "C" void fn_8019E9CC(void *, float, float);
extern "C" void fn_8009F958(void *, const char *);
extern "C" void fn_80068E30(void *, const char *);
extern "C" int fn_80271AC4(char *);
extern "C" char lbl_80481A6A[];
extern "C" const float lbl_8055D1E8;
extern "C" unsigned char lbl_8055B594;
extern "C" unsigned char lbl_8055B595;
extern "C" unsigned char lbl_8055B596;
extern "C" unsigned char lbl_8055B59B;
extern "C" unsigned char lbl_8055B59C;
extern "C" float lbl_8055D1EC;
extern "C" float lbl_8055D1F0;
extern "C" double lbl_8055D200;
extern "C" float lbl_8055D208;
extern "C" float lbl_8055D20C;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8029F5B4(char *, char *, char *, float, float);
#pragma cplusplus on
void fn_8029F5B4(char *self, char *str, char *arg, float w, float h)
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
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    float pos[2];
    char buf[0x100];
    float tmp;
    int old;
    float lineH;
    unsigned int u;
    float p0, p1, t;

    if (fn_8019E070() == 0) {
        t = *(float *)(arg + 4) + lbl_8055D208;
        w = w * lbl_8055D1F0;
        h = h * lbl_8055D1F0;
        *(float *)(arg + 4) = t;
        t = lbl_8055D1E8;
        old = fn_8029F49C(self);
        GetFontWidth__Q34nw4r2ut10CharWriterCFv(self);
        tmp = GetFontHeight__Q34nw4r2ut10CharWriterCFv(self);
        fn_80092BD4(pos, arg);
        u = __cvt_fp2unsigned(tmp * h);
        p0 = pos[0];
        p1 = pos[1];
        p0 = p0 + lbl_8055D20C;
        pos[0] = p0;
        p1 = p1 + ((float)u - lbl_8055D200) - lbl_8055D1EC;
        pos[1] = p1;
        fn_8009CF94(self, 0x300);
        fn_80062088(&a, lbl_8055B594, lbl_8055B595, lbl_8055B596, 0xff);
        fn_80062088(&b, lbl_8055B59B, lbl_8055B59B, lbl_8055B59C, 0xff);
        fn_8016534C(&c, &b);
        fn_80068FB0(self, &c);
        __dt__Q34nw4r2ut5ColorFv(&c, -1);
        fn_8016534C(&d, &a);
        fn_80069040(self, &d);
        __dt__Q34nw4r2ut5ColorFv(&d, -1);
        __dt__Q34nw4r2ut5ColorFv(&b, -1);
        __dt__Q34nw4r2ut5ColorFv(&a, -1);
        sprintf(buf, lbl_80481A6A + 0x15, str);
        fn_8019E9CC(self, w, h);
        fn_8009F958(self, buf);
        lineH = h - t;
        fn_8019E9CC(self, w, lbl_8055D1F0 * h);
        fn_8009F958(self, lbl_80481A6A + 1);
        t = -lineH;
        fn_8019E9CC(self, w, h);
        ((Component *)self)->SetPos(pos[0], pos[1]);
        fn_80068E30(self, buf);
        ((Component *)self)->Draw();
        u = __cvt_fp2unsigned(tmp * h);
        fn_8019E9CC(self, w, lbl_8055D1F0 * h);
        t = (float)u - lbl_8055D200;
        t = t - lbl_8055D200;
        ((Component *)self)->SetPos(pos[0] + lineH, pos[1] + t);
        fn_80068E30(self, lbl_80481A6A + 1);
        ((Component *)self)->Draw();
        fn_80271AC4(buf);
        p0 = p0 + lineH;
        ((Component *)self)->SetPos(p0 + lbl_8055D1E8, pos[1]);
        fn_8019E9CC(self, w, h);
        fn_80068E30(self, buf);
        ((Component *)self)->Draw();
        fn_8009CF94(self, old);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
