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
extern float __float_nan;

int fn_80078D88(unsigned char *self, Vec *dir)
{
    Vec v;
    float len;

    if (dir->x == lbl_80558A58 || dir->x == -__float_nan ||
        dir->y == lbl_80558A58 || dir->y == -__float_nan ||
        dir->z == lbl_80558A58 || dir->z == -__float_nan) {
        return 0;
    }
    len = dir->x * dir->x + dir->y * dir->y + dir->z * dir->z;
    if (len > lbl_80558A1C) {
        return 0;
    }
    if (len < lbl_80558A18) {
        fn_80078BD0((float *)(self + 0x1ac));
        return 0;
    }
    fn_80072780(&v, dir);
    *(float *)((unsigned char *)self + 0x40 + self[0x54] * 12) = v.x;
    *(float *)((unsigned char *)self + 0x44 + self[0x54] * 12) = v.y;
    *(float *)((unsigned char *)self + 0x48 + self[0x54] * 12) = v.z;
    self[0x54]++;
    if ((unsigned char)self[0x54] >= 4) {
        self[0x54] = 0;
        self[0x56] = 1;
    }
    return 1;
}
