extern float lbl_8055AD18;
extern float lbl_8055ACF4;
extern float lbl_8055AD1C;
extern float fn_8007235C();
typedef struct { float x, y, z; } V3;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80169FA0(char *self, char *other)
{
    float v[3];
    if (*(char **)(self + 0x10) != 0) {
        float z = lbl_8055ACF4;
        float s = lbl_8055AD18;
        float r;
        v[0] = z;
        v[1] = z;
        r = fn_8007235C(s + *(float *)(other + 4));
        {
            char *o = *(char **)(self + 0x10);
            *(float *)(o + 0x38) = v[0];
            *(float *)(o + 0x3c) = v[1];
            v[2] = lbl_8055AD1C * r;
            *(float *)(o + 0x40) = v[2];
        }
    }
}
