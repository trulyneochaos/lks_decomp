// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    float x, y, w, h;
} RectF;

extern const float lbl_8055BB90;
extern const float lbl_8055BB98;
extern const float lbl_8055BBA4;
extern const float lbl_8055BBA8;
extern const double lbl_8055BBB0;
extern char lbl_804D846C[];
extern char lbl_80497630[];
extern char lbl_80497663[];
extern int fn_801CB2B0(char *);
extern int fn_800721DC(const void *);
extern int fn_800721E4(const void *);
extern void fn_80068F48(void *, float, float, float, float);
extern void fn_800F3784(char *);
extern void fn_80458290(void *, void *, void *, int);
extern void fn_80068F5C(void *, float *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_801C5F4C(char *self, char *param_2)
{
    RectF r;
    RectF r2;
    char *p;
    int len;
    unsigned short h, w;
    float fw, fh, f0, f1, f2, f3;

    len = fn_801CB2B0(param_2);
    h = fn_800721DC(lbl_804D846C);
    w = fn_800721E4(lbl_804D846C);
    fn_80068F48(self + 0x10, lbl_8055BB90, lbl_8055BB90, lbl_8055BBA4, lbl_8055BBA8);
    fn_800F3784((char *)&r);
    fn_80458290(self + 0x10, &r, param_2, len);
    p = self + 0x10;
    if (h != 0 && w != 0 && NW4R_POINTER_ASSERT(p)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497663, 0x67, lbl_80497630, p);
    }
    fn_800F3784((char *)&r2);
    f2 = r.y;
    f3 = r.w - f2;
    f0 = lbl_8055BBB0 * r.w;
    f1 = r.h - 0.0f;
    fw = ((float)h - (double)r.w) - f2;
    fh = (float)w - (double)r.h;
    f0 = f0 - r.h;
    f1 = fw * lbl_8055BB98;
    f2 = fh * lbl_8055BB98;
    r2.x = f1;
    r2.y = f2;
    r2.w = f1 + r.w;
    r2.h = f2 + r.h;
    fn_80068F5C(self + 0x10, &r2.x);
    (void)f3;
}
