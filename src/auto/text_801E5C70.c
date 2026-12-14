// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_804734A0[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_804734B0[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern char *sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_801813B0(char *, float *);
extern char *fn_801CBBC4(void);
extern void *fn_801CC67C(char *, int);
int fn_801E5C70(char *self)
{
    union
    {
        char buf[0x20];
        float v[3];
    } u;
    char **tbl;
    char *a;
    void *o;

    if (*(int *)self == 0)
        a = *(char **)(self + 4);
    else
    {
        tbl = (char **)lbl_804734A0;
        sprintf(u.buf, lbl_8049D6D8, tbl[*(int *)self], self + 4);
        if (lbl_805575D8 != 0)
            ((void (*)(char *))lbl_805575D8)(lbl_805575DC);
        OSReport(lbl_8049D6C8, u.buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    fn_801813B0(self + 8, u.v);
    o = fn_801CC67C(fn_801CBBC4(), (int)a);
    if (o != 0)
    {
        *(float *)((char *)o + 0x190) = u.v[0];
        *(float *)((char *)o + 0x194) = u.v[1];
        *(float *)((char *)o + 0x198) = u.v[2];
    }
    else
        OSReport(lbl_804734B0 + 0x45);
    return 1;
}
