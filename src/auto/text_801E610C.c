// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int v0;
    int v1;
    int v2;
} Vec3;

typedef struct
{
    void *p[4];
} NameTbl;

extern void *lbl_804734A0[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_801813B0(void *, void *);
extern void *fn_801571A4(void);
extern void fn_80157ADC(void *, void *, int, void *, int);
extern int fn_80084044(void *);
extern void fn_80084354(void *, void *);
extern void fn_80084480(void *, void *);
int fn_801E610C(char *self, int arg)
{
    char buf[0x100];
    Vec3 *out;
    int idx;

    if (*(int *)self == 2)
    {
        idx = *(int *)(self + 4);
    }
    else
    {
        sprintf(buf + 0x68, lbl_8049D6D8, ((char **)lbl_804734A0)[*(int *)self], self + 4);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf + 0x68);
        OSReport(lbl_8049D6C8, buf + 0x68);
        OSReport(lbl_80555040);
        idx = 0;
    }
    fn_801813B0(self + 8, buf + 0x58);
    out = (Vec3 *)(buf + 0x28);
    *out = *(Vec3 *)(buf + 0x58);
    fn_80157ADC(buf + 0x4c, fn_801571A4(), idx, out, 0);
    if (arg > 4)
    {
        if (fn_80084044(buf + 0x4c) != 0)
        {
            fn_801813B0(self + 0x20, buf + 0x38);
            out = (Vec3 *)(buf + 0x1c);
            *out = *(Vec3 *)(buf + 0x38);
            fn_80084354(buf + 0x4c, out);
        }
    }
    if (arg > 7)
    {
        if (fn_80084044(buf + 0x4c) != 0)
        {
            fn_801813B0(self + 0x38, buf + 0x2c);
            out = (Vec3 *)(buf + 0x10);
            *out = *(Vec3 *)(buf + 0x2c);
            fn_80084480(buf + 0x4c, out);
        }
    }
    return 1;
}
