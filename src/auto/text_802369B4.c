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
extern float lbl_8055C960;
extern char lbl_804996AF[];
extern char lbl_8049967C[];
extern char lbl_8049966B[];
extern char lbl_80499639[];
extern unsigned int fn_80457D48(void *, const char *, int);
extern unsigned int strlen(const char *);
extern unsigned int __cvt_fp2unsigned(float);
static inline int IsValidPtrIf(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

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

typedef struct Buf160 {
    char data[0x100];
} Buf160;

int fn_802369B4(char *self, int a, int b)
{
    char buf[0x100];
    char *p;
    char *name;
    float f;
    int n = 0;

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
        f = *(float *)(self + 0x1c) + 20.0f;
        n = (u32)(f / *(float *)(self + 0x1c));
    }
    return n;
}
