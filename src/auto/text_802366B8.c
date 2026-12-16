// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
typedef unsigned int u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char *fn_802803C0();
extern void fn_802333CC(void *, const char *, int, int);
extern char *fn_80342710(void *, int);
extern void *fn_802322A0(void);
extern char *strcpy(char *, const char *);
extern float lbl_8055C924;
extern float lbl_8055C938;
extern float lbl_8055C940;
extern float lbl_8055C960;
extern char lbl_804996AF[];
extern char lbl_8049967C[];
extern char lbl_8049966B[];
extern char lbl_80499639[];
extern unsigned char lbl_804D846C[];
extern float fn_80457D48(void *, const char *, int);
extern unsigned int strlen(const char *);
extern unsigned int __cvt_fp2unsigned(float);
static inline int IsValidPtrSet(const void *p)
{
    return !(((int)((unsigned int)p & 0xFF000000) == (int)0x80000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0x81000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0x90000000) ||
             ((int)((unsigned int)p & 0xFF000000) == (int)0xC0000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0xC1000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0xD0000000) ||
             ((int)((unsigned int)p & 0xFFFFC000) == (int)0xE0000000));
}

int fn_802366B8(char *self, int a)
{
    char buf[0x250];
    float inv;
    float f;
    int i;
    int n = 0;
    char *p;
    char *name;

    if (lbl_804D846C[0x3c])
        inv = lbl_8055C940;
    else
        inv = lbl_8055C938;
    i = 0;
    if (*(float *)(self + 0x1c) > lbl_8055C924)
        i = (u32)(inv / *(float *)(self + 0x1c));
    n = 0;
    p = fn_802803C0() + 0x2ec;
    name = fn_80342710(p, a - 1);
    strcpy(buf, name);
    fn_802333CC(fn_802322A0(), buf, -1, a - 1);
    if (*(float *)(self + 0x1c) > lbl_8055C924) {
        if (IsValidPtrSet(self + 0x19b0))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804996AF, 0xd4, lbl_8049967C, self + 0x19b0);
        if (IsValidPtrSet(buf))
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049966B, 0xd5, lbl_80499639, buf);
        fn_80457D48(self + 0x19b0, buf, strlen(buf));
        f = lbl_8055C960;
        f += *(float *)(self + 0x1c);
        n = (u32)(f / *(float *)(self + 0x1c));
    }
    return i + n;
}
