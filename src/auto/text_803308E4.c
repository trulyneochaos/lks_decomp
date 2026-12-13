// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned int *fn_802F92A8(unsigned int *dst, const void *p);
extern unsigned int fn_803305B8(unsigned int *dict, void *const *pName);
extern unsigned int *fn_8032D074(unsigned int *p);
extern char lbl_8049C4BC[];
extern char lbl_8049C4A0[];
extern char lbl_80555838[8];
extern char lbl_80556CB0[4];
extern char lbl_804AF5E0[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
static inline int ResFile_IsValid(unsigned char **p) { return *p != 0; }
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_propagation off
unsigned int *fn_803308E4(unsigned char **p)
{
    unsigned int dict;
    void *pName;
    void **ppName = &pName;
    unsigned int d2;
    unsigned int entry;

    pName = lbl_804AF5E0;
    (void)((*p != 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8049C4BC, 0x3c, lbl_8049C4A0, lbl_80555838, lbl_80556CB0), 0));
    entry = fn_803305B8(fn_802F92A8(&dict, *p + 0x18), ppName);
    if (entry != 0) {
        d2 = entry;
        (void)(((d2 & 3) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498544, 0x54, lbl_8049851E), 0));
        return fn_8032D074(&d2);
    }
    return 0;
}
