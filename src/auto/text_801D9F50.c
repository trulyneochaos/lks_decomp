// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int n[4]; } NameTbl;
typedef struct { int unk0; void *unk4; } Obj;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern float lbl_8055BED4;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int lbl_80557778;
extern NameTbl lbl_80473358;
char *fn_80122A28(void *, int, int);
void fn_801813B0(char *, void *);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_801D9F50(char *self, int a)
{
    NameTbl t;
    char out[0x10];
    float xyz[3];
    char *p;
    void *q;
    int i;

    if (a == 1) {
        q = *(void **)((*(int *)lbl_80557778) + 0x10);
        (*(void (**)(void *, char *))(*(int *)q + 0x20))(q, (char *)xyz);
        if (*(int *)self == 1) {
            xyz[0] = *(float *)(self + 4);
        } else {
            t = lbl_80473358;
            i = *(int *)self;
            sprintf(out, lbl_8049D6D8, t.n[i]);
            if (lbl_805575D8 != 0) {
                ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
            }
            OSReport(lbl_8049D6C8, out);
            OSReport(lbl_80555040);
            xyz[2] = lbl_8055BED4;
        }
        q = *(void **)((*(int *)lbl_80557778) + 0x10);
        (*(void (**)(void *, char *))(*(int *)q + 0x1c))(q, (char *)xyz);
    } else {
        p = fn_80122A28(self, 0, 4);
        if (p == 0) {
            return 0;
        }
        fn_801813B0(self, xyz);
        q = *(void **)(p + 0x10);
        (*(void (**)(void *, char *))(*(int *)q + 0x1c))(q, (char *)xyz);
    }
    return 1;
}
