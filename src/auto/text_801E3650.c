// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct NameTbl {
    const char *n[4];
} NameTbl;

typedef struct ArgVal {
    int kind;
    float f;
} ArgVal;

typedef struct ArgBlock {
    ArgVal v[12];
} ArgBlock;

extern const NameTbl lbl_80466690;
extern const NameTbl lbl_80473358;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern const float lbl_8055A558;

extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);

void *fn_80122A28(const char *, int, int);
void fn_80122B48(ArgBlock *, const ArgBlock *);
int fn_8011779C(void *, int, ArgBlock *);

int fn_801E3650(void *self)
{
    void *p = fn_80122A28(self, 0, 0xe);
    ArgBlock a;
    ArgBlock b;

    if (p == 0) {
        return 0;
    }
    p = (char *)p - 0xc;
    if (p == 0) {
        return 0;
    }
    fn_80122B48(&b, &a);
    if (*(int *)((char *)self + 0) == 0) {
        OSReport(lbl_80555040);
    } else {
        char buf[0x40];
        NameTbl t = lbl_80466690;
        sprintf(buf, lbl_8049D6D8, t.n[*(int *)((char *)self + 0)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    fn_8011779C(p, 0, &a);
    return 1;
}
