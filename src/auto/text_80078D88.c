// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

void fn_80078BD0(float *p);
void fn_80072780(Vec *out, Vec *in);
extern float lbl_80558A18;
extern float lbl_80558A58;
extern float lbl_80558A5C;
extern float __float_neg;
extern float lbl_80558A1C;
extern float __float_nan[];
#define NAN_VALUE (__float_nan[0])
#define __float_nan (__float_nan[0])
typedef struct Vec4 { float x, y, z, w; } Vec4;
int fn_80078D88(unsigned char *self, Vec *dir);
float PSVECSquareMag(Vec4 *v);

int fn_80078D88(unsigned char *self, Vec *dir)
{
    Vec v, *dst;
    float len;

    if (dir->x == __float_nan || dir->x == -__float_nan ||
        dir->y == __float_nan || dir->y == -__float_nan ||
        dir->z == __float_nan || dir->z == -__float_nan) {
        return 0;
    }
    len = dir->x * dir->x + dir->y * dir->y + dir->z * dir->z;
    if (len > lbl_80558A1C || len < lbl_80558A18) {
        fn_80078BD0((float *)self);
        return 0;
    }
    fn_80072780(&v, dir);
    dst = &((Vec *)self)[self[0x54]];
    dst->x = v.x;
    dst->y = v.y;
    dst->z = v.z;
    self[0x54]++;
    if ((unsigned char)self[0x54] >= 4) {
        self[0x54] = 0;
        self[0x56] = 1;
    }
    return 1;
}
