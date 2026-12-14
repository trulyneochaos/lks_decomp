// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_804734B0[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BF30;
extern void *lbl_804734A0[4];
int sprintf(char *str, const char *fmt, ...);
void OSReport(const char *fmt, ...);
void fn_801813B0(void *, void *);
void *fn_801CBBC4(void);
void *fn_801CC67C(void *, int);
void fn_80181410(void *, void *);
int fn_801E5D8C(unsigned char *self)
{
    char out[0x48];
    float v[3];
    int ret;
    void *p;

    if (*(int *)self == 0) {
        ret = *(int *)(self + 4);
    } else {
        sprintf(out, lbl_8049D6D8, lbl_804734A0[*(int *)self]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        ret = 0;
    }
    fn_801813B0(self + 8, v);
    p = fn_801CC67C(fn_801CBBC4(), ret);
    if (p != 0) {
        v[0] = *(float *)((unsigned char *)p + 0x190);
        v[1] = *(float *)((unsigned char *)p + 0x194);
        v[2] = *(float *)((unsigned char *)p + 0x198);
    } else {
        v[0] = lbl_8055BF30;
        v[1] = lbl_8055BF30;
        v[2] = lbl_8055BF30;
        OSReport(lbl_804734B0 + 0x45);
    }
    fn_80181410(self + 8, v);
    return 1;
}
