// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct { int n[4]; } NameTbl;
extern "C" char lbl_80472FC8[];
extern "C" char lbl_8049D6D8[];
extern "C" char lbl_8049D6C8[];
extern "C" char *lbl_80555040;
extern "C" void (*lbl_805575D8)(int, char *);
extern "C" int lbl_805575DC;
extern NameTbl lbl_80472FB8;
extern char **lbl_8055797C;
extern float lbl_8055BD80;
extern "C" int sprintf(char *str, const char *fmt, ...);
extern "C" void OSReport(const char *fmt, ...);
extern "C" int __fpclassifyf(float f);
extern "C" void fn_80090B8C(void *out, void *a, void *b, void *c);
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling on
#pragma peephole off
#pragma peephole reset
extern "C" int fn_801CFC80(char *p, int param_2)
{
    float v0[3];
    float v1[3];
    float v2[3];
    char out[0x40];
    void *obj;
    int i;
    void **lp;

    if (lbl_8055797C == 0) {
        void **lp = (void **)lbl_8055797C;
        *(unsigned char *)((char *)lp[1] + 0x178) = 0;
        *(int *)((char *)lp[1] + 0x184) = 1;
        *(int *)((char *)lp[1] + 0x188) = 0x3c;
        OSReport(lbl_80472FC8, *(short *)((char *)lp[1] + 0x18c));
        OSReport(lbl_80472FC8 + 0x1e);
        return 0;
    }
    obj = lbl_8055797C;
    if (((int (*)(void *))(*(void ***)obj)[6])(obj) == 0) {
        return 0;
    }
    if (*(int *)p == 2) {
        i = *(int *)(p + 4);
    } else {
        NameTbl t = lbl_80472FB8;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)p]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        i = 0;
    }
    obj = lbl_8055797C;
    if (((int (*)(void *, int, void *))(*(void ***)obj)[0x15])(obj, i, v0) == 0) {
        void **lp = (void **)lbl_8055797C;
        OSReport(lbl_80472FC8 + 0x31, i, *(int *)((char *)lp[1] + 0x180));
        return 0;
    }
    if (param_2 > 1) {
        if (*(int *)(p + 8) == 3 && *(int *)(p + 0xc) != 0) {
            lp = (void **)(p + 0xc);
            if (**(int **)lp == 0) {
                *(int *)(*(int *)(p + 0xc) + 4) = 1;
                return 0;
            }
        }
    }
    fn_80090B8C(v0, (char *)obj + 0x190, (char *)obj + 0x19c, (char *)obj + 0x1a8);
    if (__fpclassifyf(v0[1]) == 1) {
        v0[1] = lbl_8055BD80;
    }
    if (__fpclassifyf(v0[2]) == 1) {
        v0[2] = lbl_8055BD80;
    }
    if (__fpclassifyf(v0[3]) == 1) {
        v0[3] = lbl_8055BD80;
    }
    return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset
