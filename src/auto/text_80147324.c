// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80467527[];
extern float lbl_8055A8D0;
extern float lbl_8055A8E8;
extern float lbl_8055A914;
extern float lbl_8055A918;
extern void fn_800651A8();
extern int fn_800683D8();
extern void fn_80145BC8(void *self, int a, int b, int c);
extern int fn_80151144(void *p);
extern void fn_80147A8C(char *self, const char *fmt, int a);
extern void fn_80147528(void *self);
extern float fn_80451410(float x);
extern float fn_80451478(float x);
int fn_80147324(char *self)
{
    char *base = lbl_80467527;
    int id = *(int *)(self + 0xe4);
    float spd = *(float *)(self + 0xe8);

    switch (*(int *)(self + 0xd4)) {
    case 0:
        if (fn_80151144(self + 0x1c) != 0) {
            void *o = *(void **)(self + 0x10);
            void **vt = *(void ***)o;
            ((void (*)(void *, const char *, int))vt[0x1f])(o, base + 0x86, 0x11);
            fn_800651A8();
            if (fn_800683D8() != 0)
                fn_80145BC8(self, 3, id, 1);
            *(int *)(self + 0xd4) = *(int *)(self + 0xd4) + 1;
        }
        break;
    case 1: {
        float v[3];
        float f0 = lbl_8055A914;
        void *o;
        void **vt;
        static char cvt;
        o = *(void **)(self + 0x10);
        vt = *(void ***)o;
        ((void (*)(void *, float *))vt[0xc])(o, v);
        {
            struct { float x, y, z; } t;
            t.x = v[0] + f0 * fn_80451410(lbl_8055A8E8 * spd);
            t.y = v[1];
            t.z = v[2] + f0 * fn_80451478(lbl_8055A8E8 * spd);
            v[0] = t.x; v[1] = t.y; v[2] = t.z;
        }
        fn_80147A8C(self, (const char *)v, 0);
        o = *(void **)(self + 0x10);
        vt = *(void ***)o;
        ((void (*)(void *, float, float))vt[0x2a])(o, lbl_8055A8D0, lbl_8055A918);
        *(int *)(self + 0xd4) = *(int *)(self + 0xd4) + 1;
        break;
    }
    case 2:
        if (fn_80151144(self + 0x1c) != 0) {
            void *o = *(void **)(self + 0x10);
            void **vt = *(void ***)o;
            if (((int (*)(void *))vt[0x2c])(o) != 0) {
                o = *(void **)(self + 0x10);
                vt = *(void ***)o;
                ((void (*)(void *, int))vt[7])(o, 0);
                fn_800651A8();
                if (fn_800683D8() != 0)
                    fn_80145BC8(self, 3, id, 0);
                fn_80147528(self);
                return 2;
            }
        }
        break;
    }
    return 1;
}
