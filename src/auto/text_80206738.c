// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C00C;
extern char *fn_80122A28(int, int, int);
extern void fn_80117E9C(char *, float);
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_80206738(char *obj, int type)
{
    char *p;
    int sub;
    char buf[0x48];

    p = (char *)fn_80122A28((int)obj, 0, 2);
    if (p != 0) {
        sub = *(int *)(p - 0xc);
        if (sub != 0) {
            if (*(int *)obj == 1) {
                return *(float *)(obj + 4);
            }
            {
                NameTbl t = lbl_80473A48;
                sprintf(buf, lbl_8049D6D8, t.n[sub]);
            }
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            fn_80117E9C(p, lbl_8055C00C);
            return 1;
        }
    }
    return 0;
}
