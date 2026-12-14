// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern const char *lbl_80473058[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern void *fn_800651A8(void);
extern int fn_800FFBE0(void *self, unsigned int id);
typedef struct TfsCtx {
    char pad0[0xC];
    signed char unk_C;
    signed char unk_D;
} TfsCtx;
extern TfsCtx *fn_801011B8(void);

int fn_801D382C(int *param_1, int param_2)
{
    char buf[0x40];
    int i;
    int ok;
    const char *tbl[4];
    int *p;

    if (param_2 != 2)
        return 0;
    if (param_1[0] == 0) {
        p = (int *)param_1[1];
        ok = 0;
    } else {
        i = param_1[0];
        tbl[0] = lbl_80473058[0];
        tbl[1] = lbl_80473058[1];
        tbl[2] = lbl_80473058[2];
        tbl[3] = lbl_80473058[3];
        sprintf(buf, lbl_8049D6D8, tbl[i], lbl_80473058[3]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        ok = 0;
        fn_800FFBE0((char *)fn_800651A8() + 4, ok);
        fn_801011B8();
    }
    if (param_1[2] == 3 && param_1[3] != 0)
        ok = 1;
    if (ok) {
        p = (int *)param_1[3];
        if (p[0] == 0)
            p[1] = (int)lbl_805575DC;
    }
    return 1;
}
