// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { void *p[4]; } T4;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055C6B8;
extern void *lbl_80475E00[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

static inline float getArg(char *self, int off)
{
    if (*(int *)(self + off) == 1) {
        return *(float *)(self + off + 4);
    } else {
        void *names[4];
        char buf[64];
        *(T4 *)names = *(T4 *)lbl_80475E00;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + off)], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return lbl_8055C6B8;
    }
}

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055C6B8;
extern void *lbl_80475E00[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_80391B50(void *, int, float);
int fn_80221854(char *self, int arg)
{
    float value;
    void *names[4];
    char buf[64];

    if (arg == 3) {
        return 0;
    }
    if (*(int *)(self + 0x0) == 0) {
        value = *(float *)(self + 0x4);
        goto check2;
    }
    *(T4 *)names = *(T4 *)lbl_80475E00;
    sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0x0)], names[1]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    value = 0.0f;
check2:
    if (*(int *)(self + 0x8) == 1) {
        value = *(float *)(self + 0xc);
    } else {
        *(T4 *)names = *(T4 *)lbl_80475E00;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0x8)], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = lbl_8055C6B8;
    }
    if (*(int *)(self + 0x10) == 0) {
        fn_80391B50(names[0], 0, value);
    } else {
        *(T4 *)names = *(T4 *)lbl_80475E00;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0x10)], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        fn_80391B50(*(void **)(self + 0x14), 0, value);
    }
    return 1;
}
