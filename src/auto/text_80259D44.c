// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float ps2 __attribute__((vector_size(8)));

typedef struct { float x; float y; float z; } Vec3;
typedef struct { float x; float y; } Vec2;

static inline ps2 vadd(ps2 a, ps2 b) { return a + b; }
static inline ps2 vsub(ps2 a, ps2 b) { return a - b; }

extern const float lbl_8055CB14;
extern const float lbl_8055CB18;
extern const float lbl_8055CBC4;
extern const float lbl_8055CBC8;
extern const float lbl_8055CBCC;
extern unsigned char fn_802313C4(void *);
extern unsigned char fn_802311CC(void *);
extern unsigned char fn_802311DC(void *);
extern void fn_80346198(void *, int);
extern void fn_800ECDB4(Vec3 *, float);
extern int fn_80116C80(void *);
void fn_80259D44(char *self)
{
    if (*(unsigned char *)(self + 0x3d8) != 0) {
        *(Vec3 *)(self + 0x50c) = *(Vec3 *)(self + 0x4b4);
        *(unsigned char *)(self + 0x570) = 0;
        *(int *)(self + 0x248) = -1;
        switch (fn_802313C4(self + 0x5ec)) {
        case 0:
            fn_80346198(self + 0x5d8, 0xb);
            break;
        case 1:
            fn_80346198(self + 0x5d8, 9);
            break;
        }
    }

    if (fn_80116C80(self) != 0) {
        Vec3 dir;
        Vec3 *base = (Vec3 *)(self + 0x4b4);
        *(float *)(self + 0x4b8) = *(float *)(self + 0x4b8) + *(float *)(self + 0x6fc);
        *(float *)(self + 0x6fc) = *(float *)(self + 0x6fc) - lbl_8055CBC8;
        fn_800ECDB4(&dir, *(float *)(self + 0x4c4));
        base->x += dir.x * lbl_8055CBC4;
        base->y += dir.y * lbl_8055CBC4;
        base->z += dir.z * lbl_8055CBC4;
    }

    if (fn_802311DC(self + 0x360) != 0) {
        Vec3 a;
        Vec3 b;
        Vec3 c;
        Vec3 d;
        float t = lbl_8055CB18 - *(float *)(self + 0x620) / *(float *)(self + 0x61c);
        a.x = lbl_8055CB18;
        a.y = lbl_8055CB18;
        a.z = lbl_8055CB14;
        b.x = lbl_8055CB14;
        b.y = lbl_8055CB14;
        b.z = lbl_8055CB14;
        c.x = a.x - b.x;
        c.y = a.y - b.y;
        c.z = a.z - b.z;
        d.x = c.x * t;
        d.y = c.y * t;
        d.z = c.z * t;
        *(Vec3 *)(self + 0x868) = d;
    }

    if (fn_802311CC(self + 0x360) != 0) {
        *(float *)(self + 0x4b8) = lbl_8055CBCC * -*(float *)(self + 0x614) + *(float *)(self + 0x510);
    }
}
