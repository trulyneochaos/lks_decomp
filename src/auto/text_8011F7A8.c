// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

#pragma cplusplus on
struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual float v1c();
    virtual float v20();
    virtual void *v24();
};
#pragma cplusplus reset

extern int fn_802644AC(void *self);
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *mgr, unsigned int i);
extern void fn_800ECDB4(float *p, float angle);
extern void *fn_800651A8(void);
extern void fn_80067A50(void *p, void *a, void *b, void *c);
extern int fn_800ED160(float *a, float *b, float t);
extern const float lbl_8055A404;
extern const float lbl_8055A4F4;
extern const double lbl_8055A4F8;
int fn_8011F7A8(char *self, char *arg)
{
    int i;
    int n;
    int ok;
    float len;
    float d;
    void *p;
    Vec dir;
    Vec scaled;
    Vec sum;
    Vec pos;

    if (!fn_802644AC(arg)) {
        return 1;
    }
    if (*(int *)(arg + 0x18) == *(int *)(self + 0x64c)) {
        return 1;
    }
    ok = 0;
    for (i = 0; i < 3; i++) {
        char *slot = self + 0x64c + i * 4;
        if (*(int *)(arg + 0x18) == *(int *)slot) {
            ok = 1;
            break;
        }
        if ((unsigned int)(*(int *)slot + 1) == 0) {
            void *mgr = fn_800AEE70();
            float angle = lbl_8055A404;
            float k = lbl_8055A4F4;
            double bias = lbl_8055A4F8;
            float t = k * ((float)i - bias) + *(float *)(self + 0x640);

            fn_800ECDB4((float *)&dir, t);
            len = ((float (*)(void *))(*(void ***)arg)[0x20])(arg);
            scaled.x = dir.x * len;
            scaled.y = dir.y * len;
            scaled.z = dir.z * len;
            sum.x = scaled.x + *(float *)(self + 0x394);
            sum.y = scaled.y + *(float *)(self + 0x398);
            sum.z = scaled.z + *(float *)(self + 0x39c);
            pos = sum;
            p = ((void *(*)(void *))(*(void ***)arg)[0x23])(arg);
            ((void (*)(void *, void *))(*(void ***)arg)[6])(arg, &sum);
            fn_800651A8();
            fn_80067A50(p, &pos, &sum, arg);
            if (*(unsigned char *)((char *)p + 0x50) != 0) {
                return 0;
            }
            ok = 1;
            for (n = 0; n < 0x5f; n++) {
                char *o = (char *)fn_800B3E78(mgr, n);

                if (o != 0 && o != arg) {
                    Vec ov;

                    d = angle + ((float (*)(void *))(*(void ***)arg)[0x20])(arg);
                    d = d + ((float (*)(void *))(*(void ***)o)[0x20])(o);
                    ((void (*)(void *, void *))(*(void ***)o)[6])(o, &ov);
                    if (fn_800ED160((float *)&ov, (float *)&pos, d * d)) {
                        ok = 0;
                        break;
                    }
                }
            }
            if (ok) {
                *(int *)slot = *(int *)(arg + 0x18);
            }
            break;
        }
    }
    return ok;
}
