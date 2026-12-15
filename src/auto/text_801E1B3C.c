// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    union { int i; void *p; } v;
    int field8;
    int fieldc;
} Arg;

typedef struct {
    void *p[4];
} T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473358[];
extern void *lbl_80557778;
extern void fn_800EC4C8();
extern void fn_801135FC();
extern void fn_8007AC30();
extern int sprintf(char *, const char *, ...);
extern void OSReport();
int fn_801E1B3C(Arg *a, int n)
{
    int c;
    int out;
    char buf[64];
    if (a->type == 2) {
        c = a->v.i;
    } else {
        void *names[4];
        names[0] = lbl_80473358[0];
        names[1] = lbl_80473358[1];
        names[2] = lbl_80473358[2];
        names[3] = lbl_80473358[3];
        sprintf(buf, lbl_8049D6D8, names[a->type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        c = 0;
    }
    out = 17;
    if (n > 1) {
        if (a->field8 == 0) {
            out = a->fieldc;
        } else {
            void *names[4];
            names[0] = lbl_80473358[0];
            names[1] = lbl_80473358[1];
            names[2] = lbl_80473358[2];
            names[3] = lbl_80473358[3];
            sprintf(buf, lbl_8049D6D8, names[a->field8]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            out = 0;
        }
    }
    fn_800EC4C8(*(void **)lbl_80557778);
    fn_801135FC();
    fn_8007AC30(c, out, 1);
    return 1;
}
