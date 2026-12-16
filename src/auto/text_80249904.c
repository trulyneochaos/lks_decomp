// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float m[12]; } Mat;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));
#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce();
extern char lbl_804984DC[];
extern char lbl_804984BC[];
extern void fn_802B96B8(float *dst, const float *src);
extern void fn_802B96D4(float *dst, const float *src);
extern void fn_801AD540(void *out);
extern void fn_801AD760(void *self, float *v);
extern void fn_801AD884(void *self, float *a, float *b);
extern void fn_801AD60C(void *self);
extern void fn_801AD874(void *a, void *b);
extern const float lbl_8055CB14;
extern const float lbl_8055CB18;
extern const float lbl_8055CB15;
#pragma push
#pragma ppc_ps on
void fn_80249904(char *self, char *arg1)
{
    char *p = self;
    char *q = self + 0x8c0;
    int i;

    switch (*(int *)(self + 0x85c)) {
    case 0:
        for (i = 0; i < 2; i++) {
            if (*(unsigned char *)(p + 0x8be)) {
                int idx;
                if (*(char **)(p + 0x8b8) == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
                }
                idx = *(char **)(p + 0x8b8) != 0 ? *(int *)(*(char **)(p + 0x8b8) + 0x10) : 0;
                switch (*(unsigned char *)(p + 0x8bc)) {
                case 0: {
                    float pos[4];
                    V3 vec;
                    V3 t;
                    Mat out;
                    Mat t2;
                    Mat *dst = (Mat *)(arg1 + idx * 0x30);
                    v2sf *pvec = (v2sf *)&vec;
                    v2sf *ppos = (v2sf *)pos;

                    fn_802B96B8(&vec.x, (const float *)dst);
                    fn_801AD540(&out);
                    fn_801AD760(&out, &vec.x);
                    ppos[0] = *(const v2sf *)q - pvec[0];
                    pos[2] = *(float *)(q + 8) - vec.z;
                    t.x = lbl_8055CB14;
                    t.y = lbl_8055CB18;
                    t.z = lbl_8055CB14;
                    fn_801AD884(&out, pos, &t.x);
                    fn_801AD60C(&out);
                    fn_801AD874(&t2, &out);
                    *dst = t2;
                    break;
                }
                case 1:
                    fn_802B96D4((float *)(arg1 + idx * 0x30), (const float *)q);
                    break;
                }
            }
            p += 0x44;
            q += 0x44;
        }
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            if (*(unsigned char *)(p + 0x8be)) {
                int idx;
                if (*(char **)(p + 0x8b8) == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
                }
                idx = *(char **)(p + 0x8b8) != 0 ? *(int *)(*(char **)(p + 0x8b8) + 0x10) : 0;
                *(Mat *)(arg1 + idx * 0x30) = *(Mat *)(q + 0xc);
            }
            p += 0x44;
            q += 0x44;
        }
        break;
    case 2:
        for (i = 0; i < 2; i++) {
            if (*(unsigned char *)(p + 0x8be)) {
                int idx;
                if (*(char **)(p + 0x8b8) == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
                }
                idx = *(char **)(p + 0x8b8) != 0 ? *(int *)(*(char **)(p + 0x8b8) + 0x10) : 0;
                *(Mat *)(q + 0xc) = *(Mat *)(arg1 + idx * 0x30);
            }
            p += 0x44;
            q += 0x44;
        }
        break;
    }
}
#pragma pop
