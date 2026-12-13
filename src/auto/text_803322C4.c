// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern unsigned int *fn_802F92A8(unsigned int *dst, const void *p);
extern unsigned int fn_803305B8(unsigned int *dict, void *const *pName);
extern char lbl_8049C4BC[];
extern char lbl_8049C4A0[];
extern char lbl_80555838[8];
extern char lbl_80556CB0[4];
extern char lbl_804AF600[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_803322C4(unsigned char **p)
{
    unsigned int dict;
    void *pName;
    void **ppName = &pName;
    unsigned int entry;

    pName = lbl_804AF600;
    (void)((*p != 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8049C4BC, 0x3c, lbl_8049C4A0, lbl_80555838, lbl_80556CB0), 0));
    entry = fn_803305B8(fn_802F92A8(&dict, *p + 0x18), ppName);
    return entry != 0;
}
