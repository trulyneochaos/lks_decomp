// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80478494[];
extern float lbl_805576B4;
extern const float lbl_8055CB14;
extern const float lbl_8055CB44;
extern const float lbl_8055CB48;
extern const float lbl_8055CB58;
extern int fn_802ED91C(float *);
extern void fn_80346198(void *, unsigned short);
extern float fn_8007231C(void);
extern int fn_802ED994(float *, int);
extern void fn_800D7294(char *);
extern void fn_800D73FC(char *, char *, int, int, float *, float, float, float);
extern void fn_802B96B8(float *, float *);
extern void fn_800D7704(char *);
extern void fn_800D718C(char *);
extern void fn_802EDA24(float *);
void fn_8025A2C0(char *self)
{
    float v[3];
    char buf[0x110];
    float tmp[3];
    float pos[3];
    float f30, f31;
    int cond;
    int cnt;

    if (fn_802ED91C((float *)(self + 0x338)) != 0) {
        fn_80346198(self + 0x5d8, *(unsigned short *)(self + 0x344));
        v[1] = lbl_8055CB44 * fn_8007231C() - lbl_8055CB48;
        v[0] = lbl_8055CB14;
        v[2] = lbl_8055CB44 * fn_8007231C() - lbl_8055CB48;
        cnt = 0;
        *(float *)(self + 0x4b4) = v[1] + *(float *)(self + 0x4b4);
        *(float *)(self + 0x4b8) = v[0] + *(float *)(self + 0x4b8);
        *(float *)(self + 0x4bc) = v[2] + *(float *)(self + 0x4bc);
    }
    f31 = lbl_8055CB58 * lbl_805576B4;
    f30 = *(float *)(self + 0x33c) - f31;
    if (f30 > lbl_8055CB14) {
        if (fn_802ED994((float *)(self + 0x338), (int)f31) != 0) {
            if (f30 < f31)
                f30 = f31;
            f31 = (*(float (**)(char *))(*(int *)self + 0x80))(self);
            fn_800D7294(buf);
            pos[0] = *(float *)(self + 0x4b4);
            pos[1] = *(float *)(self + 0x4b8);
            pos[2] = *(float *)(self + 0x4bc);
            cond = (*(int (**)(char *, float *, char *))(*(int *)self + 0xb4))(self, pos, lbl_80478494 + 0x1eb);
            if (cond != 0) {
                fn_802B96B8(tmp, pos);
                pos[0] = tmp[0];
                pos[1] = tmp[1];
                pos[2] = tmp[2];
            }
            fn_800D73FC(buf, lbl_80478494 + 0x1f0, 3, lbl_8055CB14, pos, 0.0f, f30 / (lbl_8055CB58 * lbl_805576B4), lbl_8055CB14);
            tmp[0] = f31;
            tmp[1] = f31;
            tmp[2] = f31;
            fn_800D7704(buf);
            fn_800D718C(buf);
            fn_802EDA24((float *)(self + 0x338));
        }
    }
    cnt = cnt;
}
typedef struct {
    float x, y, z;
} V3;
