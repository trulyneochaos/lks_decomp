// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    float x;
    float y;
    float z;
    float unk0C;
    u32 unk10;
    u32 unk14;
    float radius;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
} Unk802E583C;

extern u8 lbl_80557C08;
extern float lbl_8055E048;
extern float lbl_8055E04C;
extern float lbl_8055E050;
extern float lbl_8055E054;
extern double lbl_8055E058;
extern void *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern int fn_801B4544(void);
extern int fn_801B6320(void);
extern void fn_800651A8(void);
extern u8 fn_800683D8(void);

int fn_802E583C(f32 f1, Unk802E583C *p, Unk802E583C *q)
{
    int r31;
    u8 a;
    u8 b;
    f32 f3;
    f32 f4;
    f32 f5;
    f32 f6;
    f32 f1b;
    f32 f2b;
    f32 dx, dy, dz;

    if (p->unk34 != 0xffff) {
        if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, p->unk34) == 0) {
            return 0;
        }
    }
    if (p->unk36 != 0xffff) {
        if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, p->unk36) != 0) {
            return 0;
        }
    }
    if (p->unk38 != 0xffff) {
        fn_801B4544();
        if (p->unk38 != fn_801B6320()) {
            return 0;
        }
    }
    if (p->unk3F != 0) {
        dz = q->z - p->z;
        dy = q->y - p->y;
        dx = q->x - p->x;
        if (dx * dx + dy * dy + dz * dz > p->radius * p->radius) {
            return 0;
        }
        if (dy < lbl_8055E048 && dy > p->unk0C) {
            return 0;
        }
        if (lbl_80557C08 != 0) {
            return 1;
        }
    }
    if (p->unk40 != 0) {
        r31 = 1;
        if (q->y > lbl_8055E04C) {
            r31 = 0;
        }
        fn_800651A8();
        if (fn_800683D8() != 0) {
            r31 = 0;
        }
        if (r31 == 0) {
            return 0;
        }
    }
    if (p->unk41 != 0) {
        r31 = 0;
        fn_800651A8();
        if (fn_800683D8() != 0) {
            r31 = 1;
        }
        if (q->y > lbl_8055E04C) {
            r31 = 1;
        }
        if (r31 == 0) {
            return 0;
        }
    }
    f3 = lbl_8055E048;
    f4 = lbl_8055E048;
    f5 = lbl_8055E050;
    f6 = lbl_8055E048;
    a = p->unk3A;
    if (a != 0xff) {
        b = p->unk3B;
        if (b != 0xff) {
            f3 = (f32)a - 0.0;
            f4 = (f32)b - 0.0;
        }
    }
    a = p->unk3C;
    if (a != 0xff) {
        b = p->unk3D;
        if (b != 0xff) {
            f5 = (f32)a - 0.0;
            f6 = (f32)b - 0.0;
        }
    }
    f1b = f3 + f4 / lbl_8055E054;
    f2b = f5 + f6 / lbl_8055E054;
    if (f2b < f1b) {
        f2b = f2b + lbl_8055E050;
    }
    r31 = 0;
    if (f1 >= f1b && f1 <= f2b) {
        r31 = 1;
    }
    f1b = f1 + lbl_8055E050;
    if (f1b >= f1b && f1b < f2b) {
        r31 = 1;
    }
    return r31;
}
