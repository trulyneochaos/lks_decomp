// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80481A6A[];
extern char lbl_804D846C[];
extern const float lbl_8055D210;
extern const float lbl_8055D214;
extern const float lbl_8055D218;
extern void *fn_80166CB8(void *, void *);
extern int fn_80166050(void *, const char *);
extern void fn_80165C98(void *, void *, const char *);
extern int fn_80164300(void *);
extern void fn_801C30E4(void *, float, float, float, float);
extern void fn_801C2590(void *, int, int, int, int);
#pragma optimize_for_size on
void fn_8029FD90(char *self)
{
    void *p;
    float x[4];
    float z;

    p = fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x68));
    if (p == 0) {
        return;
    }
    if ((unsigned char)fn_80166050(p, lbl_80481A6A + 0x19) <= 0x80) {
        return;
    }
    fn_80165C98(x, p, lbl_80481A6A + 0x25);
    z = lbl_8055D210;
    if (fn_80164300(lbl_804D846C) != 0) {
        z = lbl_8055D214;
    }
    fn_801C30E4(self + 0x7c, lbl_8055D218, x[0], x[1], z);
    fn_801C2590(self + 0x7c, 0, 0, 0x280, 0x1e0);
}
extern void fn_801C30E4(void *, float, float, float, float);
