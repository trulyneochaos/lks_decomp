// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec4_800592C4 { float x, y, z, w; } Vec4_800592C4;
extern float lbl_8055874C;
extern float lbl_80558750;
extern float lbl_80558740;
extern float lbl_80558754;
extern float lbl_80558758;
extern float lbl_8055875C;
extern float lbl_80558760;
extern void fn_80089B7C(void *object, float value);
extern void fn_80089C28(void *object, float value);
extern void fn_8008A0A4(char *p, float *v);
extern void fn_8008A058(char *p, float v);
extern float fn_8008A09C(char *p);
extern float fn_80089CB8(void *object);
extern void fn_80397B64(float *a, float *b);
extern void fn_80397C34(float first, float second);
extern void fn_80089904(float *v);
extern void fn_80089DA8(char *p, float *v);
extern void fn_8008A0DC(float *self, float *out);
extern void fn_8008A0C0(char *p, float *v);
#pragma paired on
void fn_800592C4(char *self, float dt)
{
    char *handle;
    float v[4];
    float out[4];
    float d[4];
    float x;
    float y;
    float r;

    handle = *(char **)(self + 0x9c);
    if (*(unsigned char *)(self + 0x14b) && lbl_8055874C < dt) {
        float a = *(float *)(self + 0x1c);
        float b = *(float *)(self + 0x20);
        float z = *(float *)(self + 0x18);
        float f = *(float *)(self + 0x4) * dt;
        *(float *)(self + 0x18) = z + f * ((a + b) - z);
    } else {
        *(float *)(self + 0x18) = *(float *)(self + 0x1c) + *(float *)(self + 0x20);
    }
    fn_80089B7C(handle, *(float *)(self + 0x14));
    fn_80089C28(handle, *(float *)(self + 0x18));

    if (*(unsigned char *)(self + 0x148) && lbl_8055874C < dt) {
        float f = *(float *)(self + 0x8) * dt;
        float cx = *(float *)(self + 0x3c) + *(float *)(self + 0x30);
        float cy = *(float *)(self + 0x40) + *(float *)(self + 0x38);
        float a = *(float *)(self + 0x44) + *(float *)(self + 0x3c);

        *(float *)(self + 0x24) = *(float *)(self + 0x24) + f * (cx - *(float *)(self + 0x24));
        *(float *)(self + 0x28) = *(float *)(self + 0x28) + f * (cy - *(float *)(self + 0x28));
        *(float *)(self + 0x2c) = *(float *)(self + 0x2c) + f * (a - *(float *)(self + 0x2c));
    } else {
        *(float *)(self + 0x24) = *(float *)(self + 0x30) + *(float *)(self + 0x3c);
        *(float *)(self + 0x28) = *(float *)(self + 0x38) + *(float *)(self + 0x40);
        *(float *)(self + 0x2c) = *(float *)(self + 0x3c) + *(float *)(self + 0x44);
    }
    v[0] = *(float *)(self + 0x24);
    v[1] = *(float *)(self + 0x28);
    v[2] = *(float *)(self + 0x2c);
    fn_8008A0A4(handle, v);

    if (*(unsigned char *)(self + 0x149) && lbl_8055874C < dt) {
        out[0] = *(float *)(self + 0x54) + *(float *)(self + 0x60);
        out[1] = *(float *)(self + 0x58) + *(float *)(self + 0x64);
        out[2] = *(float *)(self + 0x5c) + *(float *)(self + 0x68);
        fn_80089904(out);
        d[0] = out[0] - *(float *)(self + 0x48);
        d[1] = out[1] - *(float *)(self + 0x4c);
        d[2] = out[2] - *(float *)(self + 0x50);
        if (lbl_80558740 > d[1]) {
            d[1] = d[1] - lbl_80558750;
            if (lbl_80558740 > d[1]) {
                d[1] = d[1] + lbl_80558750;
                if (d[1] >= lbl_80558754) {
                    d[1] = lbl_80558754;
                }
            }
        }
        r = *(float *)(self + 0xc) * dt;
        *(float *)(self + 0x48) = *(float *)(self + 0x48) + d[0] * r;
        *(float *)(self + 0x4c) = *(float *)(self + 0x4c) + d[1] * r;
        *(float *)(self + 0x50) = *(float *)(self + 0x50) + d[2] * r;
    } else {
        *(float *)(self + 0x48) = *(float *)(self + 0x54) + *(float *)(self + 0x60);
        *(float *)(self + 0x4c) = *(float *)(self + 0x58) + *(float *)(self + 0x64);
        *(float *)(self + 0x50) = *(float *)(self + 0x5c) + *(float *)(self + 0x68);
    }
    fn_80089904((float *)(self + 0x48));
    v[0] = *(float *)(self + 0x48);
    v[1] = *(float *)(self + 0x4c);
    v[2] = *(float *)(self + 0x50);
    fn_80089DA8(handle, v);

    if (*(unsigned char *)(self + 0x14a) && lbl_8055874C < dt) {
        float a = *(float *)(self + 0x70);
        float b = *(float *)(self + 0x74);
        float z = *(float *)(self + 0x6c);
        float f = *(float *)(self + 0x10) * dt;
        *(float *)(self + 0x6c) = z + f * ((a + b) - z);
    } else {
        *(float *)(self + 0x6c) = *(float *)(self + 0x70) + *(float *)(self + 0x74);
    }
    fn_8008A058(handle, *(float *)(self + 0x6c));

    if (*(char **)(self + 0x9c) != 0) {
        if (*(int *)(self + 0xa0) == 0) {
            fn_8008A0DC(*(float **)(self + 0x9c), v);
        } else if (*(int *)(self + 0xa0) == 1) {
            v[0] = *(float *)(self + 0x78);
            v[1] = *(float *)(self + 0x7c);
            v[2] = *(float *)(self + 0x80);
        }
        fn_8008A0C0(*(char **)(self + 0x9c), out);
        x = fn_80089CB8(*(void **)(self + 0x9c));
        fn_80397B64(v, out);
        y = fn_8008A09C(*(char **)(self + 0x9c));
        x = x + lbl_80558758;
        if (x > lbl_8055875C) {
            x = lbl_8055875C;
        }
        fn_80397C34(lbl_80558760, x);
    }
  }

