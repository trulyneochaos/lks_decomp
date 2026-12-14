// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80476380[];
extern float lbl_8055C878;
extern float lbl_8055C880;
extern float lbl_8055C884;
extern void *fn_80166698(void);
extern void *fn_80166CB8(void *, int);
extern char *fn_80069024(void *);
extern void fn_80164F58(void *, void *, char *);
typedef struct {
    float x, y, z;
} Vec;
extern void fn_80164BD8(void *, int, char *);
extern void fn_80166BFC(void *, int, int);
void fn_8022CF34(unsigned char *self)
{
    char *h;
    char *p;
    float a, b;
    float v[3];

    if (*(unsigned char *)(self + 0x1814) == 0) {
        return;
    }
    h = fn_80166CB8(fn_80166698(), 0x7a);
    if (h == 0) {
        return;
    }
    p = fn_80069024(self + 0x30);
    a = *(float *)(p + 4);
    p = fn_80069024(self + 0x30);
    b = *(float *)(p + 0xc);
    v[0] = lbl_8055C878;
    v[1] = lbl_8055C878;
    v[2] = lbl_8055C884 * (a + b) + lbl_8055C880;
    fn_80164F58(h, v, lbl_80476380 + 0x1e);
    fn_80164BD8(h, 0, lbl_80476380 + 0x2a);
    fn_80164BD8(h, 0, lbl_80476380 + 0x2f);
    fn_80164BD8(h, *(short *)(self + 0xc) != 0, lbl_80476380 + 0x34);
    fn_80164BD8(h, *(short *)(self + 0xc) == 0, lbl_80476380 + 0x39);
    fn_80164BD8(h, *(short *)(self + 0xc) != 0, lbl_80476380 + 0x3f);
    fn_80164BD8(h, *(short *)(self + 0xc) == 0, lbl_80476380 + 0x45);
    fn_80166BFC(fn_80166698(), 0x7a, 5);
}
