// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float m[12]; } Mat;
typedef struct { float x, y, z; } V3;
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
void fn_80249904(char *self, char *arg1)
{
    switch (*(int *)(self + 0x85c)) {
    case 0: {
        int i;
        for (i = 0; i < 2; i++) {
            char *q = self + i * 0x44;
            char *e = q + 0x8b8;
            int idx;
            if (*(unsigned char *)(q + 0x8be) == 0) {
                continue;
            }
            if (*(char **)(e) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
            }
            idx = *(char **)(e) != 0 ? *(int *)(*(char **)(e) + 0x10) : 0;
            switch (*(unsigned char *)(q + 0x8bc)) {
            case 0: {
                V3 vec;
                V3 pos;
                V3 t;
                Mat out;
                Mat t2;
                Mat *dst = (Mat *)(arg1 + idx * 0x30);

                fn_802B96B8(&vec.x, (const float *)dst);
                fn_801AD540(&out);
                fn_801AD760(&out, &vec.x);
                pos.x = *(float *)(q + 0x8c0) - vec.x;
                pos.y = *(float *)(q + 0x8c4) - vec.y;
                pos.z = *(float *)(q + 0x8c8) - vec.z;
                t.x = lbl_8055CB14;
                t.y = lbl_8055CB18;
                t.z = lbl_8055CB14;
                fn_801AD884(&out, &pos.x, &t.x);
                fn_801AD60C(&out);
                fn_801AD874(&t2, &out);
                *dst = t2;
                break;
            }
            case 1:
                fn_802B96D4((float *)(arg1 + idx * 0x30), (const float *)(q + 0x8c0));
                break;
            }
        }
        break;
    }
    case 1: {
        int i;
        for (i = 0; i < 2; i++) {
            char *q = self + i * 0x44;
            char *e = q + 0x8b8;
            int idx;
            if (*(unsigned char *)(q + 0x8be) == 0) {
                continue;
            }
            if (*(char **)(e) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
            }
            idx = *(char **)(e) != 0 ? *(int *)(*(char **)(e) + 0x10) : 0;
            *(Mat *)(arg1 + idx * 0x30) = *(Mat *)(q + 0x8cc);
        }
        break;
    }
    case 2: {
        int i;
        for (i = 0; i < 2; i++) {
            char *q = self + i * 0x44;
            char *e = q + 0x8b8;
            int idx;
            if (*(unsigned char *)(q + 0x8be) == 0) {
                continue;
            }
            if (*(char **)(e) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
            }
            idx = *(char **)(e) != 0 ? *(int *)(*(char **)(e) + 0x10) : 0;
            *(Mat *)(q + 0x8cc) = *(Mat *)(arg1 + idx * 0x30);
        }
        break;
    }
    }
}
