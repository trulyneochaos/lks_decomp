// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct {
    int kind;
    void *field4;
    int sel0;
    void *fieldC;
    int sel1;
    void *field14;
} S;
typedef struct {
    int kind;
    void **field4;
    int sel0;
    void *fieldC;
    int sel1;
    void *field14;
} S2;
typedef struct {
    int kind;
    void *field8;
    int sel0;
    void *fieldC;
    int sel1;
    void *field14;
} S3;
typedef struct {
    int kind;
    void *field8;
    int sel0;
    void *fieldC;
    int sel1;
    void *field14;
} S4;
struct Big { int kind; void **field4; int sel0; void *fieldC; int sel1; void *field14; int pad[0x30]; };
typedef struct { char pad0[0x20]; struct Big *f; } PtrHolder;
typedef struct { void *p[4]; float f; } T4f;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_80473910[];
extern char lbl_804A67C0[];
extern T4 lbl_80473900;
extern float lbl_8055A558;
extern void *lbl_80557778;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800EC75C(char *, unsigned int);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, void *);

void *fn_801F84B0(S2 *s2, int mode)
{
    S3 *s = (S3 *)s2;
    S *t = (S *)s2;
    void *out;
    char buf0[0x80];
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    T4 names;
    void *h;
    char pad[0x40];
    int ok;

    switch (mode) {
    case 2:
        if (s->sel0 == 0) {
            out = s->fieldC;
        } else {
            names = lbl_80473900;
            sprintf(buf0, lbl_8049D6D8, names.p[s->sel0], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf0);
            }
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            out = 0;
        }
        fn_800EC75C(*(char **)lbl_80557778, 0);
        ok = 0;
        if (t->kind == 3 && s->field8 != 0) {
            ok = 1;
        }
        if (ok != 0 && *s2->field4 == 0) {
            *s2->field4 = out;
        }
        break;
    case 3:
        if (s->sel0 == 0) {
            out = s->fieldC;
        } else {
            names = lbl_80473900;
            sprintf(buf0, lbl_8049D6D8, names.p[s->sel0], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf0);
            }
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            out = 0;
        }
        if (s->sel1 == 0) {
            h = s->field14;
        } else {
            names = lbl_80473900;
            sprintf(buf1, lbl_8049D6D8, names.p[s->sel1], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            h = 0;
        }
        if (fn_800B3E98(fn_800AEE70(), h) == 0) {
            OSReport(lbl_804A67C0, lbl_80473910 + 0x6a, h);
            return (void *)1;
        }
        out = fn_800EC75C(out, 0);
        ok = 0;
        if (t->kind == 3 && s->field8 != 0) {
            ok = 1;
        }
        if (ok && *s2->field4 == 0) {
            *s2->field4 = out;
        }
        break;
    default:
        OSReport(lbl_80473910 + 0x91);
        return 0;
    }
    return (void *)1;
}
