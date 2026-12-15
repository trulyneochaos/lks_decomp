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
int fn_801CF8C8(char *self, int mode)
{
    char buf[0x40];
    char buf2[0x40];
    float f, f2;
    int ok, ok2;
    char *p;
    Pos pos;
    char *sub;

    if (*(int *)(self + 8) == 1) {
        f = *(float *)(self + 0xc);
    } else {
        char *names[4];

        *(T4 *)names = *(T4 *)lbl_80472F98;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055BD58;
    }
    sub = *(char **)(lbl_8055797C[1] + 0x190);
    pos.a = (int)sub;
    pos.b = ((float *)&sub)[1];
    pos.c = ((int *)&sub)[2];
    ok = 0;
    pos.b = 1.0f;
    pos.b = pos.b;
    pos.b = *(float *)((char *)&pos + 4);
    pos.b = pos.b;
    pos.b = *(float *)((char *)&pos + 4);
    pos.b = pos.b;
    pos.b = *(float *)((char *)&pos + 4);
    pos.b = 1.0f;
    if (mode == 5) {
        fn_801813B0(self + 0x10, &pos);
        pos.b = pos.b - lbl_8055BD58;
        f2 = pos.b + lbl_8055BD58;
        pos.b = f2;
        fn_800E7618(&pos);
        fn_800E7670(&pos);
        f2 = lbl_8055BD5C * lbl_8055BD58;
        fn_800E8FB0(self, &pos, f2);
        fn_800E7780(&pos);
    } else if (mode == 3) {
        f2 = lbl_8055BD58;
        ok2 = 0;
        if (*(int *)(self + 0x10) == 3 && *(int **)(self + 0x14) != 0) {
            ok2 = 1;
        }
        if (ok2 != 0) {
            p = *(char **)(self + 0x14);
            if (*(int *)p == 1) {
                *(float *)(p + 4) = f2;
            }
            ok = 1;
        }
    }
    if (ok != 0) {
        int ok3 = 0;
        if (*(int *)(self + 0) == 3 && *(int **)(self + 4) != 0) {
            ok3 = 1;
        }
        if (ok3 != 0) {
            p = *(char **)(self + 4);
            if (*(int *)p == 0) {
                *(int *)(p + 4) = ok;
            }
        }
    }
    if (buf2[0] != 0) {
        /* nothing */
    }
    return 1;
}
