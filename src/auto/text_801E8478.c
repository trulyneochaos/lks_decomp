// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *p[4];
} T4;
typedef struct {
    int a, b;
} Arg;
extern T4 lbl_804734A0;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern float lbl_8055BF30;
extern void fn_800D8B44(void);
extern void fn_800D8AE8(void *);
extern int fn_800D8B70(void *, short, float, float, float);
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern int fn_803C7660(int, int, int);
extern unsigned long fn_80059AB4(void);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern void fn_8008FBA8(void *a, void *b);
extern void *memcpy(void *dst, const void *src, unsigned long n);

static inline int getArg(int type, int ok, int val)
{
    char buf[0x40];
    T4 t;
    t = lbl_804734A0;
    sprintf(buf, lbl_8049D6D8, t.p[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}
