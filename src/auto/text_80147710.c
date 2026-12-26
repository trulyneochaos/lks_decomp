// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80147710_obj(void *);

#define O(p) (*(void **)((char *)(p) + 0x10))
#define CALLV(p, slot) (((void (*)(void *))(*(void ***)(p))[slot])(p))

extern char lbl_80467527[];
extern float lbl_8055A8E4;
extern float lbl_8055A8E8;
extern void fn_800651A8();
extern int fn_800683D8();
extern void fn_80145BC8(void *self, int a, int b, int c);
extern void fn_80147900(void *self);
extern void fn_80147A8C(char *self, const char *fmt, int a);
extern int fn_80151144(void *p);
extern float SinFIdx__Q24nw4r4mathFf(float x);
extern float CosFIdx__Q24nw4r4mathFf(float x);
int fn_80147710(char *self)
{
    char *base = lbl_80467527;
    int id = *(int *)(self + 0xe4);
    float spd = *(float *)(self + 0xe8);

    switch (*(int *)(self + 0xd4)) {
    case 0:
        if (fn_80151144(self + 0x1c) != 0) {
            void *o = O(self);
            void **vt = *(void ***)o;
            ((void (*)(void *, const char *, int))vt[0xf])(o, base + 0x86, 0x11);
            fn_800651A8();
            if (fn_800683D8() != 0)
                fn_80145BC8(self, 3, id, 1);
            *(int *)(self + 0xd4) = *(int *)(self + 0xd4) + 1;
        }
        break;
    case 1: {
        float v[3];
        void *o;
        void **vt;
        o = O(self);
        vt = *(void ***)o;
        ((void (*)(void *, float *))vt[0xc])(o, v);
        v[0] = v[0] + SinFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * spd);
        v[2] = v[2] + CosFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * spd);
        fn_80147A8C(self, (const char *)v, 1);
        o = O(self);
        vt = *(void ***)o;
        ((void (*)(void *, int))vt[7])(o, 1);
        o = O(self);
        vt = *(void ***)o;
        ((void (*)(void *, float, float))vt[0x2a])(o, lbl_8055A8E4, lbl_8055A8E4);
        *(int *)(self + 0xd4) = *(int *)(self + 0xd4) + 1;
        break;
    }
    case 2:
        if (fn_80151144(self + 0x1c) != 0) {
            void *o = O(self);
            void **vt = *(void ***)o;
            if (((int (*)(void *))vt[0x2c])(o) != 0) {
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
