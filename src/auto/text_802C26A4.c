// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern char lbl_80483E60[];
extern int fn_800AEE70(void);
extern int fn_800B56C4(int, int *, int, int);
extern void OSReport(const char *, ...);

static inline int checkType(unsigned char type)
{
    int entries[32];
    if (fn_800B56C4(fn_800AEE70(), entries, 32, type))
        return 1;
    OSReport(lbl_80483E60 + 0x14a, type);
    return 0;
}

extern void fn_802B6570(char *p);
extern void *fn_8005631C(void *mgr, int id);
extern int fn_8004B504(void);
extern void *fn_801CBBC4(void);
extern void *fn_801CC000(void *, int, short, int);
extern void *fn_801CC67C(void *, void *);
extern void *lbl_80557568;
extern float lbl_8055D9A8;
extern float lbl_8055D9D8;
extern float lbl_8055D9DC;
extern float lbl_8055D9E0;
extern char lbl_80483E60[] __attribute__((alias("lbl_80483E60_")));
extern int fn_80166CB8(void *p, int a);
extern void fn_80165C98(void *a, void *b, char *s);
extern void fn_802C2CF4(void *a, void *b, void *c, void *d);
extern void fn_802B66A8(char *p, int a);
extern int fn_8016CBE8(void);
extern int fn_8016CBF0(void);
extern int rand(void);
extern int fn_8005FE94(int a);
extern int fn_800604D0(void);
extern void *fn_80059AB4(void);
extern void fn_80224F70(void *p);
extern void *fn_800B3CE4(void *p, int a);
extern void *fn_801571A4(void);
extern void fn_80157ADC(void *a, void *b, char *s, void *c, int d);
extern void fn_801575D0(void *a, char *s);
extern void fn_800D7294(void *p);
extern void fn_800D73FC(void *p, char *s, int a, int b, float *v, float f1, float f2, float f3);
extern void fn_800D718C(void *p);
