// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    int data;
    int kind;
    int padC;
    int pad10;
    int pad14;
    int pad18;
    int pad1c;
    int pad20;
    int pad24;
    int pad28;
    int pad2c;
    int pad30;
} Node;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473058[4];
extern char lbl_8047329C[];
extern float lbl_8055BDC8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern unsigned long fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern int fn_8010153C(char *, void *, int);
extern void fn_80181410(void *, void *);

int fn_80115A0C_placeholder();
int fn_801D35D8(Node *a, int b)
{
    int d;
    int e;
    int ok;
    char buf1[64];
    char buf2[64];
    T4 names;
    char *p;
    int result[4];

    if (b != 6) {
        return 0;
    }
    if (a->type == 0) {
        d = a->data;
    } else {
        names = *(T4 *)lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, names.p[a->type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        d = 0;
    }
    if (a->kind == 0) {
        e = a->padC;
    } else {
        names = *(T4 *)lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, names.p[a->kind]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        e = 0;
    }
    p = (char *)fn_800FFBE0((char *)fn_800651A8() + 4, d);
    if (p != 0) {
        if (fn_8010153C(p, result, e) != 0) {
            fn_80181410((char *)a + 0x10, result);
            ok = a->pad28 == 3 && a->pad2c != 0;
            if (ok) {
                if (*(int *)a->pad2c == 1) {
                    *(float *)(a->pad2c + 4) = *(float *)&result[3];
                }
            }
        } else {
            ok = a->kind == 3 && a->padC != 0;
            if (ok) {
                if (*(int *)a->padC == 1) {
                    *(float *)(a->padC + 4) = lbl_8055BDC8;
                }
            }
        }
        OSReport(lbl_8047329C + 0x30, d, e);
    }
    return 1;
}
