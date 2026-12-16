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
typedef float v4f_800592C4 __attribute__((ext_vector_type(4)));
typedef float f32x2_800592C4 __attribute__((vector_size(8)));
void fn_800592C4(char *self, float dt)
{
    char *handle;
    Vec4_800592C4 v;
    Vec4_800592C4 out;
    Vec4_800592C4 d;
    float x;
    float y;
    float r;
    v4f_800592C4 *a;
    v4f_800592C4 *b;

    handle = *(char **)(self + 0x9c);
    if (*(unsigned char *)(self + 0x14b) && lbl_8055874C < dt) {
        float ax = *(float *)(self + 0x1c);
        float bx = *(float *)(self + 0x20);
        float z = *(float *)(self + 0x18);
        float f = *(float *)(self + 0x4) * dt;
        *(float *)(self + 0x18) = z + f * ((ax + bx) - z);
    } else {
        *(float *)(self + 0x18) = *(float *)(self + 0x1c) + *(float *)(self + 0x20);
    }
    fn_80089B7C(handle, *(float *)(self + 0x14));
    fn_80089C28(handle, *(float *)(self + 0x18));

    if (*(unsigned char *)(self + 0x148) && lbl_8055874C < dt) {
        float f = *(float *)(self + 0x8) * dt;
        float az = *(float *)(self + 0x3c);
        float bz = *(float *)(self + 0x44);
        float ay = *(float *)(self + 0x38);
        float by = *(float *)(self + 0x40);
        float ax = *(float *)(self + 0x30);

        ax = ax + az;
        ay = ay + by;
        az = az + bz;
        *(float *)(self + 0x24) = *(float *)(self + 0x24) + f * (ax - *(float *)(self + 0x24));
        *(float *)(self + 0x28) = *(float *)(self + 0x28) + f * (ay - *(float *)(self + 0x28));
        *(float *)(self + 0x2c) = *(float *)(self + 0x2c) + f * (az - *(float *)(self + 0x2c));
    } else {
        a = (v4f_800592C4 *)(self + 0x30);
        b = (v4f_800592C4 *)(self + 0x3c);
        *a = *a + *b;
        a = (v4f_800592C4 *)(self + 0x38);
        b = (v4f_800592C4 *)(self + 0x44);
        *a = *a + *b;
    }
    v.x = *(float *)(self + 0x24);
    v.y = *(float *)(self + 0x28);
    v.z = *(float *)(self + 0x2c);
    fn_8008A0A4(handle, &v.x);

    if (*(unsigned char *)(self + 0x149) && lbl_8055874C < dt) {
        float px = *(float *)(self + 0x54);
        float pz = *(float *)(self + 0x60);
        float py = *(float *)(self + 0x5c);
        float qy = *(float *)(self + 0x68);
        out.x = px + pz;
        out.y = py + qy;
        a = (v4f_800592C4 *)(self + 0x54);
        b = (v4f_800592C4 *)(self + 0x60);
        *a = *a + *b;
        fn_80089904(&out.x);
        d.x = out.x - *(float *)(self + 0x48);
        d.y = out.y - *(float *)(self + 0x4c);
        d.z = out.z - *(float *)(self + 0x50);
        if (lbl_80558740 > d.y) {
            d.y = d.y - lbl_80558750;
            if (lbl_80558740 > d.y) {
                d.y = d.y + lbl_80558750;
                if (d.y >= lbl_80558754) {
                    d.y = lbl_80558754;
                }
            }
        }
        r = *(float *)(self + 0xc) * dt;
        d.x = d.x * r;
        d.y = d.y * r;
        d.z = d.z * r;
        *(float *)(self + 0x48) = *(float *)(self + 0x48) + d.x;
        *(float *)(self + 0x4c) = *(float *)(self + 0x4c) + d.y;
        *(float *)(self + 0x50) = *(float *)(self + 0x50) + d.z;
    } else {
        a = (v4f_800592C4 *)(self + 0x54);
        b = (v4f_800592C4 *)(self + 0x60);
        *a = *a + *b;
        *(float *)(self + 0x48) = *(float *)(self + 0x54) + *(float *)(self + 0x60);
        *(float *)(self + 0x4c) = *(float *)(self + 0x58) + *(float *)(self + 0x64);
        *(float *)(self + 0x50) = *(float *)(self + 0x5c) + *(float *)(self + 0x68);
    }
    fn_80089904((float *)(self + 0x48));
    v.x = *(float *)(self + 0x48);
    v.y = *(float *)(self + 0x4c);
    v.z = *(float *)(self + 0x50);
    fn_80089DA8(handle, &v.x);

    if (*(unsigned char *)(self + 0x14a) && lbl_8055874C < dt) {
        float ax = *(float *)(self + 0x70);
        float bx = *(float *)(self + 0x74);
        float z = *(float *)(self + 0x6c);
        float f = *(float *)(self + 0x10) * dt;
        *(float *)(self + 0x6c) = z + f * ((ax + bx) - z);
    } else {
        *(float *)(self + 0x6c) = *(float *)(self + 0x70) + *(float *)(self + 0x74);
    }
    fn_8008A058(handle, *(float *)(self + 0x6c));

    if (*(char **)(self + 0x9c) != 0) {
        if (*(int *)(self + 0xa0) == 0) {
            fn_8008A0DC(*(float **)(self + 0x9c), &v.x);
        } else if (*(int *)(self + 0xa0) == 1) {
            v.x = *(float *)(self + 0x78);
            v.y = *(float *)(self + 0x7c);
            v.z = *(float *)(self + 0x80);
        }
        fn_8008A0C0(*(char **)(self + 0x9c), &out.x);
        x = fn_80089CB8(*(void **)(self + 0x9c));
        fn_80397B64(&v.x, &out.x);
        y = fn_8008A09C(*(char **)(self + 0x9c));
        x = x + lbl_80558758;
        if (x > lbl_8055875C) {
            x = lbl_8055875C;
        }
        fn_80397C34(lbl_80558760, x);
    }
}

