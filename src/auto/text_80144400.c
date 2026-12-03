// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A8D0;
extern double lbl_8055A8D8;
extern short lbl_8055AA38;
void *fn_8014A978(void);
int fn_8014B214(char *p, int i);
void *fn_80099334(void);
int fn_8014A210(void *p);
int fn_80144400(char *self)
{
    char *obj;
    float f;
    float zero;

    if (*(float *)(self + 0x1c) >= *(float *)(self + 0x24)) {
        return 2;
    }
    obj = (char *)fn_8014B214((char *)fn_8014A978(), *(short *)(self + 0x3c));
    f = *(float *)((char *)fn_80099334() + 8);
    if (fn_8014A210(obj) > 0) {
        zero = lbl_8055A8D0;
        f *= (float)fn_8014A210(obj);
        if (f < zero) {
            f = zero;
        }
        *(float *)(self + 0x1c) = *(float *)(self + 0x1c) + f;
    } else {
        *(float *)(self + 0x1c) = *(float *)(self + 0x1c) + f;
    }
    return 1;
}
