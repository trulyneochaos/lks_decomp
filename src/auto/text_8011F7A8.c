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
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void *v34();
    virtual void v38();
    virtual float v3c();
    virtual void *v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual float v5c();
    virtual float v60();
    virtual void *v64();
    virtual void v68();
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
#pragma cplusplus on
extern "C" int fn_8011F7A8(char *self, char *arg)
{
    int i;
    int n;
    int ok;
    int id;
    float d;
    Obj *obj;
    Obj *o;
    Obj *p;
    Vec dir;
    Vec scaled;
    Vec sum;
    Vec pos;

    if (!fn_802644AC(arg)) {
        return 1;
    }
    obj = (Obj *)arg;
    ok = 0;
    id = *(int *)(arg + 0x18);
    for (i = 0; i < 3; i++) {
        char *slot = self + 0x64c + i * 4;
        if (id == *(int *)slot) {
            ok = 1;
            break;
        }
        if ((unsigned int)(*(int *)slot + 1) == 0) {
            void *mgr = fn_800AEE70();
            float t = lbl_8055A4F4 * ((float)i - lbl_8055A4F8) + *(float *)(self + 0x640);
            float len;
            float dd;

            fn_800ECDB4((float *)&dir, t);
            len = obj->v20();
            scaled.x = dir.x * len;
            scaled.y = dir.y * len;
            scaled.z = dir.z * len;
            sum.x = scaled.x + *(float *)(self + 0x394);
            sum.y = scaled.y + *(float *)(self + 0x398);
            sum.z = scaled.z + *(float *)(self + 0x39c);
            pos = sum;
            p = (Obj *)obj->v34();
            obj->v18();
            fn_800651A8();
            fn_80067A50(p, &pos, &sum, arg);
            if (*(unsigned char *)((char *)p + 0x50) != 0) {
                return 0;
            }
            ok = 1;
            for (n = 0; n < 0x5f; n++) {
                o = (Obj *)fn_800B3E78(mgr, n);
                if (o != 0 && o != obj) {
                    Vec ov;

                    d = lbl_8055A404 + obj->v20();
                    dd = d + o->v20();
                    o->v18();
                    if (fn_800ED160((float *)&ov, (float *)&pos, dd * dd)) {
                        ok = 0;
                        break;
                    }
                }
            }
            if (ok) {
                *(int *)slot = id;
            }
            break;
        }
    }
    return ok;
}
#pragma cplusplus reset
