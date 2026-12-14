// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x; float y; float z; } Vec3;
typedef struct Vec3x2 { Vec3 a; Vec3 b; } Vec3x2;
typedef struct Mat34 { float m[12]; char pad[0x90]; } Mat34;
typedef struct Obj { int unk0; int *unk4; } Obj;

extern void fn_801813B0(void *, void *);
extern void fn_800E7618(void *);
extern int fn_800E8F2C(void *, int *, void *);

int fn_801E4AE4(Obj *self, int idx)
{
    Vec3x2 in;
    Vec3x2 out;
    Mat34 m;

    if (idx != 7)
        return 0;
    fn_801813B0((char *)self + 8, &in.b);
    fn_801813B0((char *)self + 0x20, &in.a);
    fn_800E7618(&m);
    out = in;
    if (fn_800E8F2C(&out, 0, &m)) {
        if (self->unk0 == 3 && self->unk4 && self->unk4[0] == 0)
            self->unk4[0] = 1;
    } else {
        if (self->unk0 == 3 && self->unk4 && self->unk4[0] == 0)
            self->unk4[0] = 0;
    }
    return 1;
}
