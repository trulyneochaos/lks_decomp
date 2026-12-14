// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8055A92C;
extern void fn_8014D184(char *p, float *out);
extern int fn_8014D6A0(char *p);
extern void OSReport(char *fmt, ...);
void fn_8014A0F0(char *self, char *arg)
{
    char *p = *(char **)(self + 0x2c);
    float pos[3];
    float cur[3];
    float dy, dx, d;
    unsigned short flags = 0;

    if (p != 0) {
        fn_8014D184(p, pos);
        dy = pos[2] - *(float *)(arg + 8);
        dy = pos[2] - *(float *)(arg + 8);
        dx = pos[0] - *(float *)(arg + 0);
        d = dx * dx + dy * dy;
        *(float *)(self + 0x388) = d;
        cur[0] = pos[0];
        cur[1] = *(float *)(arg + 8);
        cur[2] = pos[2];
        cur[0] = pos[0] - *(float *)(arg + 0);
        cur[1] = pos[2] - cur[1];
        cur[2] = dy;
        if (*(unsigned char *)(arg + 0xe) != 0) {
            *(float *)(self + 0x388) = *(float *)&lbl_8055A92C;
            if (*(short *)(arg + 0xc) != fn_8014D6A0(p)) {
                flags |= 6;
            }
        } else {
            if (*(float *)(arg + 0x10) < d) {
                flags |= 4;
            }
            if (*(float *)(arg + 0x14) < d) {
                flags |= 2;
            }
            if (*(float *)(arg + 0x18) < d) {
                flags |= 1;
            }
        }
        *(unsigned short *)(self + 0x38c) = flags;
    } else {
        OSReport(&lbl_8055A92C + 0x27);
    }
}
extern char lbl_8055A92C;
extern void fn_8014D184(char *p, float *out);
extern int fn_8014D6A0(char *p);
extern void OSReport(char *fmt, ...);
extern void fn_8014A0E0(void *p, float v);
extern void fn_8014A0E8(void *p, unsigned char v);
