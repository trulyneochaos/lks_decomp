// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float PSVECSquareDistance(const float *, const float *);
extern const float lbl_8055B120;
extern const float lbl_8055B120z;
int fn_80184E54(char *self, float *p)
{
    float d;
    float x, y, z;

    switch (*(signed char *)(self + 0x17)) {
    case 1:
        d = *(float *)(self + 0x28);
        if (!(PSVECSquareDistance((float *)(self + 0x1c), p) <= d * d)) {
            return 0;
        }
        return 1;
    case 0:
        x = p[0];
        if (!(*(float *)(self + 0x1c) - x <= lbl_8055B120)) {
            return 0;
        }
        y = p[1];
        if (!(*(float *)(self + 0x20) - y <= lbl_8055B120)) {
            return 0;
        }
        z = p[2];
        if (!(*(float *)(self + 0x24) - z <= lbl_8055B120)) {
            return 0;
        }
        if (!(*(float *)(self + 0x28) - x >= lbl_8055B120)) {
            return 0;
        }
        if (!(*(float *)(self + 0x2c) - y >= lbl_8055B120)) {
            return 0;
        }
        if (!(*(float *)(self + 0x30) - z >= lbl_8055B120)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
