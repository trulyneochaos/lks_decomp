// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8020A620(void);
extern int lbl_80462DE8[][4];
extern void *fn_80053C18(void *self, int id);
extern float fn_8020CBD0(unsigned char x);
extern double fn_803D46D8(double x);
extern double fn_803D4BE0(double x);
extern float lbl_80559650;
extern float lbl_80559488;
extern void fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_8004BFF4(void *dst, const void *a, const void *b);
void fn_800D05B8(void *self, void *arg)
{
    void *entry;
    unsigned char kind;
    float a, b, c;
    float out[3];
    int i;

    fn_8020A620();
    i = *(int *)((char *)arg + 0x40);
    entry = fn_80053C18(lbl_80462DE8[i], 0);
    *(int *)((char *)self + 0) = *(int *)((char *)entry + 0xc);
    *(int *)((char *)self + 4) = *(int *)((char *)entry + 0x10);
    *(int *)((char *)self + 8) = *(int *)((char *)entry + 0x14);
    kind = *(unsigned char *)((char *)entry + 0x18);
    a = fn_8020CBD0(kind);
    c = (float)fn_803D4BE0(a);
    b = (float)fn_803D46D8(a);
    fn_8004CCE0(out, lbl_80559650 * b, lbl_80559488, lbl_80559650 * c);
    fn_8004BFF4(self, self, out);
}
