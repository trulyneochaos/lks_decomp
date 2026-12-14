// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8055A92C;
extern void fn_8014D184(char *p, float *out);
extern int fn_8014D6A0(char *p);
extern void OSReport(char *fmt, ...);
extern void func_80467720(char *fmt, ...);
extern char lbl_80467727[];
void fn_8014A0F0(char *self, char *arg)
{
    char *p = *(char **)(self + 0x2c);
    float pos[3];
    float cur[3];
    float f3, f4, f5, f0, d, e;
    unsigned short flags = 0;

    if (p != 0) {
        fn_8014D184(p, pos);
        f5 = pos[2];
        f3 = *(float *)(arg + 8);
        f0 = pos[0];
        f4 = *(float *)(arg + 0);
        d = f5 - f3;
        e = f0 - f4;
        f0 = e * e;
        cur[0] = f4;
        cur[1] = f5;
        cur[2] = f3;
        e = d * d + f0;
        *(float *)(self + 0x388) = e;
        *(float *)&cur[0] = e;
        *(float *)&cur[1] = d;
        *(float *)&cur[2] = d;
        if (*(unsigned char *)(arg + 0xe) != 0) {
            *(float *)(self + 0x388) = *(float *)&lbl_8055A92C;
            if (*(short *)(arg + 0xc) != fn_8014D6A0(p)) {
                flags |= 6;
            }
        } else {
            if (*(float *)(arg + 0x10) < e) {
                flags |= 4;
            }
            if (*(float *)(arg + 0x14) < e) {
                flags |= 2;
            }
            if (*(float *)(arg + 0x18) < e) {
                flags |= 1;
            }
        }
        *(unsigned char *)(self + 0x38c) = flags;
    } else {
        OSReport(&lbl_8055A92C + 0x27);
    }
}
