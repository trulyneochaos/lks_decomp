// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80462160[];
extern char lbl_8046361D[];
extern short lbl_805576D0[];
extern const float lbl_80559488;
extern const float lbl_80559588;
extern const float lbl_8055958C;
extern const float lbl_80559590;
extern const float lbl_80559594;
extern const float lbl_80559598;
extern const float lbl_8055959C;
extern const float lbl_805595A0;
extern const float lbl_805595A4;
extern const float lbl_805595A8;
extern const float lbl_805595AC;
extern const float lbl_805595B0;
extern const float lbl_805595B4;
extern const float lbl_805595B8;
extern char *fn_802CC0A0(void);
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_8005FE94(int);
extern unsigned short fn_80060470(void);
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_80058E08(void *self, const float *src);
extern void fn_80059070(void *self, const float *src);
extern void fn_8005921C(void *self, float v);
extern void fn_8005924C(void *self, float v);
extern void fn_80059668(void *self, float v);
extern void fn_80058EB0(void *self, const float *src);
extern void fn_80058B80(void *self);
extern void fn_80095B10(void *a, void *b, int c);
extern void fn_801ADC54(int n);
extern unsigned int rand(void);
extern void OSReport(const char *fmt, ...);
extern void fn_800C0F2C(int unused, char *self);
extern unsigned int fn_802CB6C4(char *self);
extern unsigned int fn_802CB6E8(char *self);
extern unsigned int fn_802CB6A0(char *self);
extern void fn_802CB688(char *self, int a, void *c);
extern void fn_802CB694(char *self, int a, void *c);
extern void fn_802CB67C(char *self, int a, void *c);
typedef unsigned int u32;
void fn_800C0B00(char *self)
{
    char *mgr;
    unsigned short kind;
    void *o;
    int i;
    unsigned int r;
    u32 tmp[3];
    u32 tmp2[3];
    u32 v58[36];
    int idx;

    mgr = fn_802CC0A0() + 0x260;
    fn_80059AB4();
    o = fn_80095E60();
    fn_8005FE94(0);
    kind = fn_80060470();

    switch (lbl_805576D0[1]) {
    case 0:
        {
            u32 *src = (u32 *)lbl_80462160;
            u32 *dst = v58 + 6;
            for (i = 0; i < 12; i++) {
                *(dst + 4) = *(src + 4);
                dst += 2;
                src += 2;
            }
        }
        fn_8004CCE0((float *)tmp, lbl_80559488, lbl_80559588, lbl_8055958C);
        v58[1] = tmp[0];
        v58[2] = tmp[1];
        v58[3] = tmp[2];
        fn_8004CCE0((float *)tmp, lbl_80559590, lbl_80559594, lbl_80559488);
        v58[4] = tmp[2];
        v58[5] = tmp[0];
        v58[6] = tmp[1];
        fn_8004CCE0((float *)tmp, lbl_80559488, lbl_80559598, lbl_8055959C);
        v58[8] = tmp[2];
        v58[9] = tmp[0];
        v58[10] = tmp[1];
        fn_8004CCE0((float *)tmp, lbl_805595A0, lbl_805595A4, lbl_80559488);
        v58[11] = tmp[2];
        v58[12] = tmp[0];
        v58[13] = tmp[1];
        fn_8004CCE0((float *)tmp, lbl_805595A8, lbl_805595AC, lbl_805595B0);
        v58[16] = tmp[2];
        v58[17] = tmp[0];
        v58[18] = tmp[1];
        fn_8004CCE0((float *)tmp, lbl_805595B4, lbl_80559488, lbl_80559488);
        v58[19] = tmp[2];
        v58[20] = tmp[0];
        v58[21] = tmp[1];

        idx = kind * 6;
        fn_80058E08(o, (const float *)((char *)v58 + idx + 4));
        fn_80059070(o, (const float *)((char *)v58 + idx + 16));
        fn_8005921C(o, *(float *)((char *)v58 + idx + 20));
        fn_8005924C(o, *(float *)((char *)v58 + idx + 24));
        fn_80059668(o, lbl_805595B8);
        break;
    case 1:
        if (lbl_805576D0[2] == 0) {
            fn_8004CCE0((float *)tmp2, lbl_80559488, lbl_80559488, lbl_80559488);
            fn_80058EB0(o, (const float *)tmp2);
            fn_80059AB4();
            fn_80095B10(o, self, 1);
            fn_80059668(o, lbl_805595B8);
            fn_801ADC54(0x14);
            lbl_805576D0[2]++;
        }
        break;
    case 2:
        if (lbl_805576D0[2] == 0) {
            if (kind == 1) {
                r = fn_802CB6C4(mgr);
            } else if (kind == 2) {
                r = fn_802CB6E8(mgr);
            } else {
                r = fn_802CB6A0(mgr);
            }
            if (r > 0) {
                unsigned int v = rand() % r;
                if (v != *(unsigned int *)(self + 0xac)) {
                    *(unsigned int *)(self + 0xac) = v;
                    OSReport(lbl_8046361D + 0x395, r);
                }
            }
            lbl_805576D0[2]++;
            fn_801ADC54(0x1e);
        }
        if (kind == 1) {
            fn_802CB688(mgr, *(int *)(self + 0xac), tmp);
        } else if (kind == 2) {
            fn_802CB694(mgr, *(int *)(self + 0xac), tmp);
        } else {
            fn_802CB67C(mgr, *(int *)(self + 0xac), tmp);
        }
        fn_800C0F2C((int)tmp, (char *)self);
        break;
    case 3:
        if (kind == 1) {
            fn_802CB688(mgr, *(int *)(self + 0xac), tmp);
        } else if (kind == 2) {
            fn_802CB694(mgr, *(int *)(self + 0xac), tmp);
        } else {
            fn_802CB67C(mgr, *(int *)(self + 0xac), tmp);
        }
        fn_800C0F2C((int)tmp, (char *)self);
        break;
    }
    fn_80058B80(o);
}
typedef unsigned int u32;
typedef struct Vec3 { float x, y, z; } Vec3;
