// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Vec { float x, y, z; } Vec;
extern float CosFIdx__Q24nw4r4mathFf(float);
extern int fn_800AEE70();
extern int fn_800B4220(int);
extern int fn_800B06E8();extern void fn_800EC560(u8 *, int);
extern int fn_80121E70(Vec *, Vec *, float, float, int);

int fn_801145B0(u8 *self)
{
    float f30;
    float f31;
    Vec v1;
    Vec v2;
    int r = 0;

    f30 = *(float *)(self + 0x65c);
    f31 = CosFIdx__Q24nw4r4mathFf(*(float *)(self + 0x660) * 0.5f * 40.7437f);
    if (fn_800B4220(fn_800AEE70()) != 0) {
        f31 = -0.5f;
        f30 = f30 * 3.0f;
        (*(void (**)(u8 *, Vec *))((u8 *)*(void **)self + 0x18))(self, &v1);
        (*(void (**)(u8 *, Vec *))((u8 *)*(void **)self + 0x20))(self, &v2);
        r = fn_80121E70(&v1, &v2, f30, f31, 2);
        if (r != 0) {
            (*(void (**)(u8 *, int))((u8 *)*(void **)self + 0x270))(self, 1);
            fn_800EC560(self + 0xc, fn_800B06E8(fn_800AEE70()));
        }
    }
    return r;
}
