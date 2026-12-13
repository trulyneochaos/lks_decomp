// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned int fn_8032CBEC(void *self, unsigned int x);
extern unsigned int fn_803305B8(unsigned int *dict, const void *pName);
extern unsigned int *fn_8032D090(void *buf, unsigned int v);
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556C80[4];
extern char lbl_804AF420[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned int fn_8032D0E4(unsigned char **p, unsigned int *p2)
{
    unsigned char a[4];
    unsigned int l24;
    unsigned int l20;
    unsigned char b[4];
    void *pName;
    void **ppName = &pName;
    unsigned int dict;
    unsigned int *r;

    pName = lbl_804AF420;
    (void)((*p != 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, lbl_80556C80), 0));
    dict = fn_8032CBEC(p, *(unsigned int *)(*p + 0x10));
    l20 = fn_803305B8(&dict, ppName);
    if (l20 != 0) {
        l24 = *p2;
        (void)(((l20 & 3) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498544, 0x54, lbl_8049851E), 0));
        r = fn_8032D090(b, fn_803305B8(&l20, &l24));
    } else {
        r = fn_8032D090(a, 0);
    }
    return *r;
}
