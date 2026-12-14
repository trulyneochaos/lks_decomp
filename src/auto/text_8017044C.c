// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
extern u8 lbl_804DE6B8[];
extern float lbl_8055AEAC;
extern int fn_80059AB4(void);
extern int fn_80095E60(void);
extern void fn_80093ADC(int, int, int);
extern void fn_80058F20(int, void *);
extern void fn_80058E8C(int, void *);
extern void fn_800591A4(int, void *);
extern void fn_801844B0(void *, float, float, float, int);
int fn_8017044C(int unused, int x)
{
    u8 c[0x18];
    u8 b[0xc];
    u8 a[0xc];
    int h;
    float f1, f2, f3;

    if (x != 0) {
        return 0;
    }
    fn_80059AB4();
    h = fn_80095E60();
    fn_80093ADC(fn_80059AB4(), h, 1);
    fn_80058F20(h, c);
    fn_80058E8C(h, b);
    fn_800591A4(h, a);
    f1 = *(float *)(a + 0);
    f2 = *(float *)(a + 4);
    f3 = lbl_8055AEAC;
    fn_801844B0(lbl_804DE6B8, f1, f2, f3, 0);
    return 1;
}
