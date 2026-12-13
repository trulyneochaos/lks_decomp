// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int ResFile_IsValid(unsigned char **p) { return *p != (unsigned char *)1; }

extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern unsigned int fn_8032CBEC(void *self, unsigned int x);
extern unsigned int fn_803305B8(unsigned int *dict, const void *pName);
extern int *fn_8032D074(int *p);
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556C80[4];
extern char lbl_804AF400[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned int fn_8032CFA4(unsigned char **p)
{
    unsigned int dict;
    void *pName;
    void **ppName = &pName;
    int idx;
    int *r;

    pName = lbl_804AF400;
    (void)(ResFile_IsValid(p) || (fn_8045BE3C(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, lbl_80556C80), 0));
    dict = fn_8032CBEC(p, *(unsigned int *)(*p + 0x10));
    idx = fn_803305B8(&dict, ppName);
    if (idx != 0) {
        (void)(((idx & 3) == 0) || (fn_8045BE3C(lbl_80498544, 0x54, lbl_8049851E), 0));
        r = fn_8032D074(&idx);
    } else {
        r = 0;
    }
    return (unsigned int)r;
}
