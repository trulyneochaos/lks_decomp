// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

extern int fn_800D938C(void);
extern int fn_8007F5C0(char *a, float *out, char *b);
void fn_802A6D30(char *self, float *out)
{
    float tmp[3];

    if (fn_800D938C() != 0) {
        out[0] = *(float *)(self + 0x58);
        out[1] = *(float *)(self + 0x5c);
        out[2] = *(float *)(self + 0x60);
        {
            char *p = *(char **)(self + 0x220);
            if (p != 0 && *(char *)(p + 0x20) != 0) {
                if (fn_8007F5C0(self + 0x4c, tmp, p + 0x20) != 0) {
                    out[0] = tmp[0];
                    out[1] = tmp[1];
                    out[2] = tmp[2];
                }
            }
        }
    } else {
        *(volatile float *)&out[0] = *(float *)(self + 0x228) + *(float *)(self + 0x240);
        *(volatile float *)&out[1] = *(float *)(self + 0x22c) + *(float *)(self + 0x244);
        *(volatile float *)&out[2] = *(float *)(self + 0x230) + *(float *)(self + 0x248);
    }
}
