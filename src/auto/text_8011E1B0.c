// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct Obj Obj;
typedef struct VT {
    void *v00;
    void *v04;
    void *v08;
    void *v0c;
    void *v10;
    void *v14;
    void *v18;
    void *v1c;
    void *v20;
    void *v24;
    void *v28;
    void *v2c;
    void *v30;
    void *v34;
    void *v38;
    void *v3c;
    void *v40;
    void *v44;
    void *v48;
    void *v4c;
    void *v50;
    void *v54;
    void *v58;
    void *v5c;
    void *v60;
    void *v64;
    void *v68;
    void *v6c;
    void *v70;
    void *v74;
    void *v78;
    void *v7c;
    void *v80;
    void *v84;
    void *v88;
    void *v8c;
    void *v90;
    void *v94;
    void *v98;
    void *v9c;
    void *va0;
    void *va4;
    void *va8;
    void *vac;
    void *vb0;
} VT;

struct Obj {
    VT *vt;
};

extern void fn_80341FEC(void *);
extern void *fn_80341FF0(void *);
extern int fn_800EC544(void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void *fn_80050844(void *, int);
extern void PSVECNormalize(Vec3 *in, Vec3 *out);
extern float fn_800E7F98(void *out, void *a, void *b, void *c, int flags, float f);
extern void fn_8007EA50(void *, void *);
extern void fn_8004C018(void *);
extern float lbl_8055A400;

int fn_8011E1B0(char *self)
{
    char buf[0x50];
    float f[12];
    Vec3 a, b, c;
    void *o;
    int r = 0;

    o = *(void **)(self + 0x644);
    if (o != 0 && *(unsigned int *)(self + 0x37c) == 0x3ec) {
        Obj *v = fn_80341FF0(o);
        ((int (*)(Obj *, void *, void *))v->vt->v20)(v, buf, (void *)fn_80341FEC);
        r = 1;
    } else {
        int t = fn_800EC544(self);
        if (t != 0) {
            void *id = (void *)fn_800EC544(self);
            Obj *m = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x208));
            if (m != 0) {
                r = ((int (*)(Obj *, void *, void *))m->vt->vac)(m, id, buf);
            }
        }
    }
    if (r != 0) {
        void *self2 = *(void **)(self + 0x10);
        if (self2 != 0) {
            Obj *p2 = fn_80050844(self2, 0);
            if (p2 != 0) {
                a.x = f[0]; a.y = f[1]; a.z = f[2];
                b.x = f[4]; b.y = f[5]; b.z = f[6];
                c.x = f[8]; c.y = f[9]; c.z = f[10];
                PSVECNormalize(&a, &a);
                PSVECNormalize(&b, &b);
                PSVECNormalize(&c, &c);
                c.x = a.x; c.y = a.y; c.z = a.z;
                a.x = b.x; a.y = b.y; a.z = b.z;
                f[0] = c.x; f[1] = c.y; f[2] = c.z;
                f[4] = a.x; f[5] = a.y; f[6] = a.z;
                ((void (*)(Obj *, Vec3 *))p2->vt->v18)(p2, &c);
                a.x = f[0] - c.x; a.y = f[1] - c.y; a.z = f[2] - c.z;
                b.x = f[4] - a.x; b.y = f[5] - a.y; b.z = f[6] - a.z;
                fn_800E7F98(&c, &a, &b, (Vec3 *)((void *(*)(Obj *))p2->vt->v8c)(p2), 0, lbl_8055A400);
                ((void (*)(Obj *, void *))p2->vt->v14)(p2, &c);
                fn_8007EA50(p2, buf);
                ((void (*)(Obj *))p2->vt->v14)(p2);
                ((void *(*)(Obj *))p2->vt->v1c)(p2);
                if (((void *(*)(Obj *))p2->vt->v14)(p2) != 0) {
                    ((int (*)(Obj *, int, int, int))p2->vt->v0c)(p2, 1, 0, 0);
                }
                fn_8004C018((void *)self2);
            }
        }
    }
    return 0;
}
