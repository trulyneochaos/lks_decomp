// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern unsigned int fn_80336D80(unsigned int *p, int offset);
extern unsigned int *fn_8032CE5C(unsigned int *p, int idx);
extern unsigned int *fn_80337258(unsigned int *p, unsigned int v);
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF[7];
extern char lbl_80556D38[4];
unsigned int *fn_803372AC(unsigned int *p, unsigned int v)
{
    unsigned int *e;
    unsigned int *res;

    (void)((*p != 0) || (fn_8045BE3C(lbl_80498416, 0x72, lbl_804983FC, lbl_805550CF, lbl_80556D38), 0));
    e = (unsigned int *)fn_80336D80(p, *p);
    res = fn_8032CE5C(e, v);
    return fn_80337258(p + 3, *res);
}
