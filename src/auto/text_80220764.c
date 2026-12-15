// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    int data;
    int kind;
    int padC;
    int pad10;
    int state;
} Node;
typedef struct {
    void *p[4];
} T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80475E00[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80158654(void);
extern int fn_8015B618(char *self, int a, int b);
int fn_80220764(Node *a, int b)
{
    int d;
    int e;
    char buf1[64];
    char buf2[64];
    void *names[4];

    if (a->type == 0) {
        d = a->data;
    } else {
        names[0] = lbl_80475E00[0];
        names[1] = lbl_80475E00[1];
        names[2] = lbl_80475E00[2];
        names[3] = lbl_80475E00[3];
        sprintf(buf1, lbl_8049D6D8, names[a->type], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        d = 0;
    }
    if (b == 3) {
        if (a->pad10 == 0) {
            e = a->state;
        } else {
            names[0] = lbl_80475E00[0];
            names[1] = lbl_80475E00[1];
            names[2] = lbl_80475E00[2];
            names[3] = lbl_80475E00[3];
            sprintf(buf2, lbl_8049D6D8, names[a->pad10], names[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            e = 0;
        }
    } else {
        e = 0;
    }
    if (fn_8015B618(fn_80158654(), d, e) != 0) {
        if (a->kind == 3 && a->padC != 0) {
            if (*(int *)a->padC == 0) {
                *(int *)(a->padC + 4) = 1;
            }
        }
    } else {
        if (a->kind == 3 && a->padC != 0) {
            if (*(int *)a->padC == 0) {
                *(int *)(a->padC + 4) = 0;
            }
        }
    }
    return 1;
}
