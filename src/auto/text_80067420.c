// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} V;

#pragma use_lmw_stmw on
extern void fn_8004BDB4(void *, void *);
extern void fn_800FE3AC(void *, int, void *, int, void *);
extern void fn_80108888(void *, int, void *, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80067420(char *self, char *arg, char *b)
{
    float f = *(float *)(arg + 0xc);
    float tmp1[4];
    float tmp2[4];

    fn_8004BDB4(tmp1, b);
    tmp1[3] = f;
    fn_8004BDB4(tmp2, arg + 0x2c);
    fn_8004BDB4(&tmp1[7], b);
    tmp1[9] = f;
    tmp1[10] = 0.0f;
    fn_800FE3AC(self + 4, 0, tmp1, 0, tmp2);
    fn_80108888(self + 0xc8, 0, tmp1, 0, tmp2);
}
