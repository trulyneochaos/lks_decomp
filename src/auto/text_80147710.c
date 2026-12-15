// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1c];
} ObjVt;

typedef struct {
    char pad[0x10];
    void *o;
} Self80147710;

extern char lbl_80467527[];
extern float lbl_8055A8E4;
extern float lbl_8055A8E8;
extern void fn_800651A8();
extern int fn_800683D8();
extern void fn_80145BC8(void *self, int a, int b, int c);
extern void fn_80147900(void *self);
extern void fn_80147A8C(char *self, const char *fmt, int a);
extern int fn_80151144(void *p);
extern float fn_80451410(float x);
extern float fn_80451478(float x);
int fn_80147710(char *self)
{
    char *base = lbl_80467527;
    int state = *(int *)(self + 0xd4);
    int id = *(int *)(self + 0xe4);
    float spd = *(float *)(self + 0xe8);

    switch (state) {
    case 0:
        if (fn_80151144(self + 0x1c) != 0) {
            ((void (*)(void *, const char *, int))(*(void ***)(self + 0x10))[0xf])(*(void **)(self + 0x10), base + 0x86, 0x11);
            fn_800651A8();
            if (fn_800683D8() != 0)
                fn_80145BC8(self, 3, id, 1);
            *(int *)(self + 0xd4) = state + 1;
        }
        break;
    case 1: {
        float v[3];
        ((void (*)(void *, float *))(*(void ***)(self + 0x10))[0xc])(*(void **)(self + 0x10), v);
        v[0] += fn_80451410(lbl_8055A8E8 * spd);
        v[2] += fn_80451478(lbl_8055A8E8 * spd);
        fn_80147A8C(self, (const char *)v, 1);
        ((void (*)(void *, int))(*(void ***)(self + 0x10))[7])(*(void **)(self + 0x10), 1);
        ((void (*)(void *, float, float))(*(void ***)(self + 0x10))[0x2a])(*(void **)(self + 0x10), lbl_8055A8E4, lbl_8055A8E4);
        *(int *)(self + 0xd4) = state + 1;
        break;
    }
    case 2:
        if (fn_80151144(self + 0x1c) != 0) {
            if (((int (*)(void *))(*(void ***)(self + 0x10))[0x2c])(*(void **)(self + 0x10)) != 0) {
                fn_800651A8();
                if (fn_800683D8() != 0)
                    fn_80145BC8(self, 3, id, 0);
                fn_80147900(self);
                return 2;
            }
        }
        break;
    }
    return 1;
}
