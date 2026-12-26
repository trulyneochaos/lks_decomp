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
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_801B90FC(void *, void *, void *);
extern void fn_801B9188(void *, void *);
extern void fn_801B91D4(void *, float);
extern void fn_801B91E8(void *, int, float);
extern float lbl_80559BB8;
extern float lbl_80559BC4;
typedef struct {
    int a[3];
    int b[3];
    u8 d[4];
    int id;
} Args;

int fn_800D840C(u8 *self)
{
    u8 *obj;
    int r4;
    int tmp;
    f32 f;
    int a;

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
        a = tmp;
        *(int *)(self + 0x2c) = tmp;
        if (tmp == 0) {
            return 1;
        }
        *(u32 *)(a + 0x1c) &= ~3;
        {
            int b = *(int *)(self + 0x2c);
            *(u32 *)(b + 0x1c) |= 2;
        }
        self[0x28] = 0;
        {
            int v = *(int *)(self + 0x2c);
            fn_801B9078(&v, 1);
        }
        self[0x18] = self[0x18] + 1;
        fn_800D7EE8(self + 0x68, self + 0x3c);
        f = *(f32 *)(self + 0x44);
        {
            int w[3];
            int v[3];
            w[0] = *(int *)(self + 0x48);
            w[1] = *(int *)(self + 0x4c);
            w[2] = *(int *)(self + 0x50);
            v[0] = *(int *)(self + 0x30);
            v[1] = *(int *)(self + 0x34);
            v[2] = *(int *)(self + 0x38);
            {
                int x = *(int *)(self + 0x2c);
                fn_801B90FC(w, v, &x);
            }
        }
        {
            u8 d[4];
            d[0] = self[0x3c];
            d[1] = self[0x3d];
            d[2] = self[0x3e];
            d[3] = self[0x3f];
            {
                int x = *(int *)(self + 0x2c);
                fn_801B9188(d, &x);
            }
        }
        {
            int x = *(int *)(self + 0x2c);
            fn_801B91D4(&x, f);
        }
        {
            int x = *(int *)(self + 0x2c);
            fn_801B91E8(&x, *(int *)(self + 0x5c), *(f32 *)(self + 0x60));
        }
        if (*(int *)(self + 0x64) > 0) {
            if (--*(int *)(self + 0x64) <= 0) {
                int x = *(int *)(self + 0x2c);
                fn_801B9078(&x, 0);
                self[0x28] = 1;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}
