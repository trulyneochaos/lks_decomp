// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

typedef struct Obj80183140 {
    /* 0x00 */ void *mHandle;
    /* 0x04 */ float res[4];
    /* 0x14 */ Vec3 v14;
    /* 0x20 */ Vec3 v20;
    /* 0x2c */ Vec3 mRot;
    /* 0x38 */ float f38;
    /* 0x3c */ float f3c;
    /* 0x40 */ float f40;
    /* 0x44 */ unsigned char flag44;
} Obj80183140;

extern const float lbl_8055B100;
extern const float lbl_8055B104;
extern const float lbl_8055B108;
extern void fn_8008A0DC(void *, float *);
extern void fn_8008A0C0(void *, float *);
extern float fn_80089CB8(void *);
extern float fn_80089BD8(void *);
extern void fn_8018379C(Obj80183140 *, Vec3 *, float);
extern void fn_80181554(Vec3 *, void *, float);
extern void fn_80310564(void *, float, float, float, float);

void fn_80183140(Obj80183140 *self, void *arg)
{
    Vec3 p;
    Vec3 q;
    Vec3 v;
    Vec3 t;
    Vec3 d;
    int handle;
    float r;
    float w;

    self->mHandle = arg;
    fn_8008A0DC(arg, &p.x);
    fn_8008A0C0(self->mHandle, &q.x);
    r = fn_80089CB8(self->mHandle);
    w = fn_80089BD8(self->mHandle);
    v.x = lbl_8055B100;
    v.y = lbl_8055B100;
    v.z = lbl_8055B100;
    fn_8018379C(self, &v, lbl_8055B100);
    if (self->flag44) {
        t = p;
        d = self->mRot;
        fn_80181554(&t, &d, self->f3c);
        self->v14.x = t.x;
        self->v14.y = t.y;
        self->v14.z = t.z;
    } else {
        self->v14.x = p.x;
        self->v14.y = p.y;
        self->v14.z = p.z;
    }
    if (self->flag44) {
        Vec3 t2 = q;
        Vec3 d2 = self->mRot;
        fn_80181554(&t2, &d2, self->f3c);
        self->v20.x = t2.x;
        self->v20.y = t2.y;
        self->v20.z = t2.z;
    } else {
        self->v20.x = q.x;
        self->v20.y = q.y;
        self->v20.z = q.z;
    }
    self->v14.x = r;
    self->v14.y = w;
    self->v14.z = lbl_8055B104;
    self->v20.x = lbl_8055B108;
    handle = (int)self->mHandle;
    handle = *(int *)(handle + 0x20);
    fn_80310564(&handle, self->v14.y, self->v14.z, self->v20.x, self->v20.y);
}
