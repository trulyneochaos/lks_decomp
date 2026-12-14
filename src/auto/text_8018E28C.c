// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define NULL 0

typedef struct UnkStruct {
    int kind;          /* 0x0 */
    char *name;        /* 0x4 */
    int f8;            /* 0x8 */
    float volume;      /* 0xC */
    int f10;           /* 0x10 */
    char *param;       /* 0x14 */
} UnkStruct;

extern char lbl_8046DFC8[];
extern float lbl_8055B1F0;
extern float lbl_8055B1F4;
extern void *lbl_805578A0;
extern char lbl_805578A4[];
extern void OSReport(const char *fmt, ...);
extern void *fn_800733DC(int, void **);
extern void fn_8007FD28();
extern void fn_8007347C(void *, void **);
extern void fn_803C7660(int, int, int);
extern void fn_8007FD9C();
extern void *fn_80073314(char *, void **);
extern void fn_8007FEF4(void *, void *);

int fn_8018E28C(UnkStruct *arg) {
    char *name;
    float vol;
    char *param;
    char *zero = 0;
    void *res;

    name = (arg->kind == 1) ? arg->name : zero;
    vol = (arg->f8 == 3) ? arg->volume : lbl_8055B1F0;
    param = (arg->f10 == 1) ? arg->param : zero;

    if (name != 0 && param == 0) {
        OSReport(lbl_8046DFC8, name);
        return 0;
    }

    res = fn_800733DC(0x24, lbl_805578A0);
    if (res != 0) {
        fn_8007FD28();
        fn_8007347C(res, lbl_805578A0);
        fn_803C7660(0, 0, 0);
    }

    if (res == 0) {
        OSReport(lbl_8046DFC8 + 0x17);
        return 0;
    }

    fn_8007FD9C(res);
    *(int *)((char *)res + 0x10) = 0;
    *(char **)((char *)res + 0x14) = fn_80073314(name, lbl_805578A0);
    *(float *)((char *)res + 0x18) = lbl_8055B1F4 + vol;
    *(char **)((char *)res + 0x1C) = fn_80073314(param, lbl_805578A0);
    fn_8007FEF4(lbl_805578A4 + 0x20, res);
    return 1;
}
