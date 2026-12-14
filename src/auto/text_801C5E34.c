// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    float x, y, w, h;
} RectF;

#pragma use_lmw_stmw on
extern const float lbl_8055BB90;
extern const float lbl_8055BB98;
extern const float lbl_8055BBA4;
extern const float lbl_8055BBA8;
extern const double lbl_8055BBB0;
extern char lbl_804D846C[];
extern int fn_801CB2B0(char *);
extern int fn_800721DC(const void *);
extern int fn_800721E4(const void *);
extern void fn_80068F48(void *, float, float, float, float);
extern void fn_800F3784(char *);
extern void fn_80458290(void *, void *, void *, int);
extern void fn_80068F5C(void *, float *);
void fn_801C5E34(char *self, char *param_2)
{
    RectF r;
    int v1;
    int v2;
    float dx;
    union
    {
        unsigned int w[2];
        double d;
    } c;

    v1 = fn_801CB2B0(param_2);
    v1 = fn_800721DC(&lbl_8055BBB0);
    v2 = fn_800721E4(&lbl_8055BBB0);
    fn_80068F48(self + 0x10, lbl_8055BB90, lbl_8055BB90, lbl_8055BBA4, lbl_8055BBA8);
    fn_800F3784((char *)&r);
    fn_80458290(self + 0x10, &r, param_2, v1);
    fn_800F3784((char *)&r);
    c.w[1] = 0x43300000;
    c.w[0] = (unsigned short)v1;
    {
        double d1 = c.d;
        c.w[0] = (unsigned short)v2;
        {
            double d2 = c.d;

            dx = (float)((d1 - lbl_8055BBB0) - (double)(r.w - r.x)) * lbl_8055BB98 + (r.w - r.x);
            (void)dx;
        }
    }
    fn_80068F5C(self + 0x10, (float *)&r);
}
