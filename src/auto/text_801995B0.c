// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B4C4;
extern void GXSetLineWidth(int, int);
extern void GXBegin(int, int, int);
extern void fn_8006FAC0(unsigned int, float, float);
extern void fn_8019965C(void);
#pragma optimize_for_size on
void fn_801995B0(void *self, float *a, float *b)
{
    unsigned int color = 0x88ffffff;
    if (lbl_8055B4C4 + a[1] < b[1]) {
        color = 0x88ffffff;
    } else if (a[1] - lbl_8055B4C4 > b[1]) {
        color = 0x88ffffff;
    }
    GXSetLineWidth(12, 5);
    GXBegin(0xa8, 7, 2);
    fn_8006FAC0(color, a[0], a[1]);
    fn_8006FAC0(color, b[0], b[1]);
    fn_8019965C();
    GXSetLineWidth(6, 0);
}
