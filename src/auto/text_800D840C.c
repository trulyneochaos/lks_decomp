// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern void fn_80059AB4(void);
extern void *fn_801BB5A8(void);
extern int fn_801BC2A8(void);
extern int fn_801BC238(void *);
extern void fn_801B9078(void *, int);
extern void fn_800D7EE8(void *, void *);
extern void fn_801B90FC(void *, void *, void *);
extern void fn_801B9188(void *, void *);
extern void fn_801B91D4(void *, float);
extern void fn_801B91E8(void *, int, float);
extern float lbl_80559BB8;
extern float lbl_80559BC4;

typedef struct {
    u8 pad0[0x18];
    u8 unk18;
    u8 pad1[0xf];
    int unk2c;
    u8 pad2[0x20];
    f32 unk3c;
    f32 unk4c;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5c;
    f32 unk60;
    int unk64;
    int unk68;
    u8 data[4];
} Self;

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern void fn_80059AB4(void);
extern void *fn_801BB5A8(void);
extern int fn_801BC2A8(void);
extern int fn_801BC238(void *);
extern void fn_801B9078(void *, int);
extern void fn_800D7EE8(void *, void *);
extern float fn_80451410(float);
extern void fn_801B90FC(void *, void *, void *);
extern void fn_801B9188(void *, void *);
extern void fn_801B91D4(void *, float);
extern void fn_801B91E8(void *, int, float);
extern float lbl_80559BB8;
extern float lbl_80559BC4;
int fn_800D840C(u8 *self)
{
    void *obj;
    int r4;
    int tmp;
    f32 f;

    fn_80059AB4();
    obj = fn_801BB5A8();
    if (obj == 0) {
        return 1;
    }
    switch (self[0x18]) {
    case 0:
        r4 = fn_801BC2A8();
        if (r4 == -1) {
            return 1;
        }
        tmp = fn_801BC238(obj);
        *(int *)(self + 0x2c) = tmp;
        if (tmp == 0) {
            return 1;
        }
        *(u32 *)(tmp + 0x1c) &= ~3;
        *(u32 *)(tmp + 0x1c) |= 2;
        {
            int a = *(int *)(self + 0x2c);
            self[0x28] = 0;
            fn_801B9078(&a, 1);
        }
        self[0x18] = self[0x18] + 1;
        fn_800D7EE8(self + 0x68, self + 0x3c);
        f = *(f32 *)(self + 0x44);
        {
            int a = *(int *)(self + 0x2c);
            int w[3];
            w[0] = *(int *)(self + 0x48);
            w[1] = *(int *)(self + 0x4c);
            w[2] = *(int *)(self + 0x50);
            fn_801B90FC(&a, self + 0x30, w);
        }
        {
            int a = *(int *)(self + 0x2c);
            u8 d[4];
            d[0] = self[0x3c];
            d[1] = self[0x3d];
            d[2] = self[0x3e];
            d[3] = self[0x3f];
            fn_801B9188(&a, d);
        }
        {
            int a = *(int *)(self + 0x2c);
            fn_801B91D4(&a, f);
        }
        {
            int a = *(int *)(self + 0x2c);
            fn_801B91E8(&a, *(int *)(self + 0x5c), *(f32 *)(self + 0x60));
        }
        if (*(int *)(self + 0x64) > 0) {
            if (--*(int *)(self + 0x64) <= 0) {
                int a = *(int *)(self + 0x2c);
                fn_801B9078(&a, 0);
                self[0x28] = 1;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}
