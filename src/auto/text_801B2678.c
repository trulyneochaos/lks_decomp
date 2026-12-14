// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void *fn_8016FEB0(void *);
extern float fn_8016F998(void *);
extern unsigned long fn_80169180(void);
extern void fn_80346624(unsigned char, unsigned char, unsigned char, unsigned char);
extern void fn_80346638(unsigned char, unsigned char, unsigned char, unsigned char);
extern float lbl_8055B864;
int fn_801B2678(void *self, int param)
{
    int type;
    void *p;
    int r, g, b, a;

    if (param != 5)
        return 0;
    p = fn_8016FEB0(self);
    type = *(int *)p;
    r = (int)(lbl_8055B864 * fn_8016F998((char *)self + 0x8));
    g = (int)(lbl_8055B864 * fn_8016F998((char *)self + 0x10));
    b = (int)(lbl_8055B864 * fn_8016F998((char *)self + 0x18));
    a = (int)(lbl_8055B864 * fn_8016F998((char *)self + 0x20));
    if (type != 0 && type != 1)
        return 0;
    if (r < 0)
        r = 0;
    if (g < 0)
        g = 0;
    if (b < 0)
        b = 0;
    if (a < 0)
        a = 0;
    if (r > 0xFF)
        r = 0xFF;
    if (g > 0xFF)
        g = 0xFF;
    if (b > 0xFF)
        b = 0xFF;
    if (a > 0xFF)
        a = 0xFF;
    if (type == 0)
        fn_80346624(r & 0xFF, g & 0xFF, b & 0xFF, a & 0xFF);
    else if (type == 1)
        fn_80346638(r & 0xFF, g & 0xFF, b & 0xFF, a & 0xFF);
    return 1;
}
