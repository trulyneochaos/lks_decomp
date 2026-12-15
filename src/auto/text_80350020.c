// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055EA44;
extern char lbl_804B0368[];
extern char lbl_804B0330[];
extern float FrSqrt__Q24nw4r4mathFf(float);
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void fn_80350020(float *out, void *arg1, void *arg2)
{
    unsigned int addr = (unsigned int)arg2;
    float x, y, z;
    if (!(((((((addr & 0xff000000) == 0x80000000 ||
          (addr & 0xff800000) == 0x81000000) != 0 ||
          (addr & 0xf8000000) == 0x90000000) != 0 ||
          (addr & 0xff000000) == 0xc0000000) != 0 ||
          (addr & 0xff800000) == 0xc1000000) != 0 ||
          (addr & 0xf8000000) == 0xd0000000) != 0 ||
          (addr & 0xffffc000) == 0xe0000000) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0368, 0x128, lbl_804B0330, arg2);
    }
    x = *(float *)((char *)arg2 + 0xac) - *(float *)((char *)arg2 + 0xb8);
    y = *(float *)((char *)arg2 + 0xb0) - *(float *)((char *)arg2 + 0xbc);
    z = *(float *)((char *)arg2 + 0xb4) - *(float *)((char *)arg2 + 0xc0);
    out[2] = z;
    out[1] = y;
    out[0] = x;
    {
        float len = out[0] * out[0] + out[1] * out[1] + out[2] * out[2];
        int ok = 0;

        if (len >= lbl_8055EA44) {
            float r = FrSqrt__Q24nw4r4mathFf(len);

            out[0] *= r;
            out[1] *= r;
            out[2] *= r;
            ok = 1;
        }
        if (!ok) {
            out[0] = *(float *)((char *)arg1 + 0x98);
            out[1] = *(float *)((char *)arg1 + 0x9c);
            out[2] = *(float *)((char *)arg1 + 0xa0);
        }
    }
}
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
