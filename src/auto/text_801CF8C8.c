// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;

extern int sprintf(char *, const char *, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern char lbl_805575DC[];
extern const char *lbl_80555040;
extern void *lbl_80472F98[4];
extern float lbl_8055BD58;
extern float lbl_8055BD5C;
extern unsigned char *lbl_8055797C[2];
extern int fn_801813B0(void *, void *);
extern int fn_800E7618(void *);
extern void fn_800E7670(void *);
extern void fn_800E8FB0(void *, void *, float);
extern int fn_800E7780(void *);
extern void OSReport(const char *fmt, ...);
typedef struct { int a; float b; int c; } Pos;
static Pos makePos(char *s)
{
    Pos p;

    p.a = (int)s;
    p.b = ((float *)&s)[1];
    p.c = ((int *)&s)[2];
    return p;
}
int fn_801CF8C8(char *self, int mode)
{
    char buf[0x40];
    float f;
    int ok;
    char *p;
    struct { int a; float b; int c; } pos;

    if (*(int *)(self + 8) == 1) {
        f = *(float *)(self + 0xc);
    } else {
        void *names[4];

        *(T4 *)names = *(T4 *)lbl_80472F98;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055BD58;
    }
    *(float *)(self + 0) = f;
    {
        int *src = (int *)(lbl_8055797C[1] + 0x190);
        pos.a = src[0];
        pos.b = ((float *)src)[1];
        pos.c = src[2];
    }
    if (mode == 5) {
        fn_801813B0(self + 0x10, &pos);
        pos.b = pos.b + lbl_8055BD58;
        fn_800E7618(&pos);
        fn_800E7670(&pos);
        pos.b = (float)mode * 0;
        fn_800E8FB0(self, &pos, 0.0f);
        fn_800E7780(&pos);
    }
    ok = 0;
    if (mode == 3) {
        ok = 1;
        if (*(int *)(self + 0x10) == 3 && *(void **)(self + 0x14) != 0) {
            p = *(char **)(self + 0x14);
            if (*(int *)p == 1) {
                *(float *)(p + 4) = 0.0f;
            }
        }
    }
    if (ok != 0) {
        if (*(int *)(self + 0) == 3 && *(void **)(self + 4) != 0) {
            p = *(char **)(self + 4);
            if (*(int *)p == 0) {
                *(int *)(p + 4) = ok;
            }
        }
    }
    return 1;
}
