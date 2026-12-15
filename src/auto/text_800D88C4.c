// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[0x18];
    u8 state;
    u8 pad1[0x6];
    short unk20;
    short unk22;
    u8 unk24;
    u8 unk25;
    u8 pad2[0x2];
    void *unk28;
    u32 unk2c;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 unk3c[4];
    u8 pad3[0x38];
} Self800D88C4;

typedef struct {
    u32 pad[4];
    f32 x;
    f32 y;
    f32 z;
} Vec3d;

extern void *fn_8015371C(void);
extern int fn_80153EB4(void *, short);
extern void *lbl_8055784C[];
extern void *lbl_80557820;
extern void *fn_801BB5A8(void);
extern int fn_801BC2A8(void);
extern void *fn_801BC238(void *, int);
extern void fn_801B9078(void *, int);
extern void fn_800D7EE8(void *, void *);
extern void fn_801B90D4(void *, void *, int);
extern void fn_801B9188(void *, void *, int);
extern void fn_801B91D4(void *, float);
extern void fn_801B91C0(void *, float);
extern float fn_8007235C(float);
extern float lbl_80555584;
extern float lbl_80559BC8;

int fn_800D88C4(Self800D88C4 *self)
{
    void *obj;
    short id;
    u32 *p;
    u8 d[4];

    fn_8015371C();
    {
        int r = fn_80153EB4((void **)lbl_80557820, self->unk20);
        if (r != 0) {
            if (self->unk24 != 0) {
                u32 *a = self->unk28;
                fn_801B9078(&a, 0);
                self->unk25 = 0;
                return 1;
            }
        }
    }
    {
        void *o = lbl_80557820;
        ((void (*)(void *, void *))(*(void ***)o)[0x30 / 4])(o, &self->unk34);
    }
    self->unk38 = lbl_80555584 + self->unk38;
    switch (self->state) {
    case 0:
        obj = fn_801BB5A8();
        id = fn_801BC2A8();
        self->unk22 = id;
        if (id == -1) {
            return 1;
        }
        obj = fn_801BB5A8();
        p = fn_801BC238(obj, id);
        self->unk28 = p;
        p[0x1c / 4] &= ~3;
        {
            u32 *a = self->unk28;
            fn_801B9078(&a, 1);
        }
        self->state = self->state + 1;
        fn_800D7EE8(self->unk3c, &self->unk2c);
        {
            u32 buf[3];
            u32 *a = self->unk28;
            buf[0] = self->unk2c;
            buf[1] = self->unk34;
            buf[2] = self->unk38;
            fn_801B90D4(&a, buf, 1);
        }
        {
            u32 *a = self->unk28;
            d[0] = self->unk3c[0];
            d[1] = self->unk3c[1];
            d[2] = self->unk3c[2];
            d[3] = self->unk3c[3];
            fn_801B9188(&a, d, 1);
        }
        {
            u32 *a = self->unk28;
            fn_801B91D4(&a, self->unk34);
        }
        {
            u32 *a = self->unk28;
            fn_801B9078(&a, 1);
        }
        {
            u32 *a = self->unk28;
            fn_801B91C0(&a, self->unk38);
        }
        self->unk30 = fn_8007235C(lbl_80559BC8 + self->unk30);
        if (self->unk22 <= -1) {
            return 1;
        }
        break;
    case 1:
        break;
    }
    return 2;
}
