// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C70;
extern void *lbl_80556DE8;
extern char lbl_8048EE12[];
extern char lbl_804D846C[];
extern const float lbl_8055E748;
extern const float lbl_8055E754;
extern const float lbl_8055E758;
extern const double lbl_8055E760;
extern const float lbl_8055E76C;
extern const float lbl_8055E770;
extern const float lbl_8055E774;
extern int fn_8019EE3C(int *);
extern void *fn_80165E6C(void *);
extern void fn_80190E50(void *, void *);
extern char *fn_801917F4(char *);
extern void fn_8019E9CC(char *, float, float);
extern void fn_8019ED18(void *, float);
extern void fn_80165C98(void *, void *, char *);
extern int fn_80164300(void *);
extern int fn_802B8674(char *);
extern float fn_8021201C(void *);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern void fn_801C30E4(char *, float, float, float, float);
void fn_8034163C(char *self, char *arg)
{
    char *str;
    char *p;
    int len;
    int n;
    float pos[2];
    float f[4];
    float y;
    float z;
    float h;

    if (lbl_80557C70 == 0) {
        return;
    }
    *(int *)(self + 0xe8) = fn_8019EE3C((int *)arg);
    p = self + 4;
    fn_80190E50(pos, fn_80165E6C(lbl_80556DE8));
    str = fn_801917F4(arg);
    fn_8019E9CC(str, pos[0], pos[1]);
    fn_8019ED18(str, lbl_8055E748);
    str = str;
    fn_80165C98(f, p, lbl_8048EE12 + 0xcc);
    f[0] = lbl_8055E754;
    z = lbl_8055E76C;
    if (fn_80164300(lbl_804D846C) != 0) {
        z = lbl_8055E770;
        n = fn_802B8674(*(char **)(self + 0xe8));
        len = (int)fn_8021201C(str);
        h = GetFontHeight__Q34nw4r2ut10CharWriterCFv(str);
        y = f[1] - (z - ((float)n - 176.0f) * (lbl_8055E758 * (h + (float)len)));
        fn_801C30E4(str, f[0], y, 857.0f, 480.0f);
    }
}
