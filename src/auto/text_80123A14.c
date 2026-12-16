// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames;
extern ArgumentTypeNames lbl_804666E8;
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern int *lbl_80557778;
extern const float lbl_8055A580;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
extern int fn_800EC8DC(void *);
extern void fn_801813B0(void *, void *);
extern void *fn_80122004(void *);
extern float fn_8022904C(void *);
extern void fn_801220F4(void *, float, float);
extern float fn_800EBDF0(void *);
extern void fn_80122100(void *);
extern int fn_80122108(void *, void *, void *, void *, float);
extern void *dtor_80122098(void *, int);

int fn_80123A14(int *args)
{
    char *obj = *(char **)lbl_80557778;
    int valid;
    int sel, res;
    float f31;
    int vec[3];
    int cp[3];
    char buf[64];
    char local[0x130];
    float *p29;

    if (fn_800EC8DC(obj)) {
        valid = args[8] == 3 && args[9];
        if (valid) {
            int *o = (int *)args[9];
            if (!o[0]) o[1] = 0;
        }
        return 1;
    }
    fn_801813B0(args, vec);
    if (args[6] == 1) {
        f31 = *(float *)(args + 7);
    } else {
        ArgumentTypeNames types = lbl_804666E8;
        sprintf(buf, lbl_8049D6D8, types.names[args[6]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f31 = lbl_8055A580;
    }
    fn_80122004(local);
    sel = 0;
    res = (*(int (**)(void *))(*(char **)obj + 0x44))(obj);
    switch (res) {
    case 0x3eb:
    case 1:
        sel = 1;
        break;
    }
    p29 = (*(float *(**)(void *, int))(*(char **)obj + 0x28))(obj, sel);
    fn_801220F4(local, p29[0] * fn_8022904C(*(void **)(obj + 0x14)), p29[1]);
    fn_800EBDF0(obj);
    fn_80122100(local);
    cp[0] = vec[0];
    cp[1] = vec[1];
    cp[2] = vec[2];
    {
        void *o10 = *(void **)(obj + 0x10);
        int r30 = *(int *)(obj + 0x10);
        int r6 = (*(int (**)(void *))(*(char **)o10 + 0x8c))(o10);
        res = fn_80122108(local, (void *)r30, cp, (void *)r6, f31);
    }
    (*(void (**)(void *, void *, int))(**(char ***)(obj + 0x10) + 0x38))(*(void **)(obj + 0x10), p29 + 2, 0x11);
    valid = args[8] == 3 && args[9];
    if (valid) {
        int *o = (int *)args[9];
        if (!o[0]) o[1] = res;
    }
    dtor_80122098(local, -1);
    return 1;
}
