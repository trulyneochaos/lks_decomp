// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct { unsigned int a, b, c; } T3;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80472DE8[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

static void dbg_msg(char *buf, int type)
{
    void *names[4];

    *(T4 *)names = *(T4 *)lbl_80472DE8;
    sprintf(buf, lbl_8049D6D8, names[type], names[1]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80472DE8[4];
extern float lbl_8055BD18;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_801813B0(void *a, void *b);
extern unsigned long fn_8016D730(void);
extern int fn_8016E198(void *p, int a, void *b, int c);
extern void fn_8016F73C(void *p, float f);
int fn_801CD9CC(void *self, int op)
{
    char buf0[64];
    char buf1[64];
    T3 t;
    T3 t2;
    void *names0[4];
    void *names1[4];
    int r29;
    int r28;

    if (op < 5) {
        return 0;
    }
    if (*(int *)self == 0) {
        r29 = *(int *)((char *)self + 4);
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80472DE8;
        sprintf(buf0, lbl_8049D6D8, names0[*(int *)self], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        r29 = 0;
    }
    if (*(int *)((char *)self + 8) == 0) {
        r28 = *(int *)((char *)self + 0xc);
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80472DE8;
        sprintf(buf1, lbl_8049D6D8, names1[*(int *)((char *)self + 8)], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        r28 = 0;
    }
    fn_801813B0((char *)self + 0x10, &t);
    if (r28 != 1) {
        t2 = t;
        fn_8016D730();
        if (fn_8016E198(&t2, r29, &r29, 0) != 0) {
            fn_8016F73C((void *)fn_8016D730(), lbl_8055BD18);
        }
    } else {
        t2 = t;
        fn_8016D730();
        if (fn_8016E198(&t2, r29, &r29, 0) != 0) {
            fn_8016F73C((void *)fn_8016D730(), lbl_8055BD18);
        }
    }
    if (op > 5) {
        int ok = 0;
        if (*(int *)((char *)self + 0x28) == 3 && *(int *)((char *)self + 0x2c) != 0) {
            ok = 1;
        }
        if (ok && *(int *)(*(void **)((char *)self + 0x2c)) == 0) {
            *(int *)(*(char **)((char *)self + 0x2c) + 4) = r28;
            return 1;
        }
    }
    return 0;
}
