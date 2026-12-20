// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma name_mangling off
#ifdef __MWERKS__
extern void CPackFile_1__9CPackFileFPc(void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern int LoadPackage__9CPackFileFPcPvUi(void *, char *, void *, unsigned int);
extern void __dt__9CPackFileFv(void *, int);
extern char *fn_80153210(void);
extern char lbl_804671BE[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8007342C(unsigned int, void *);
extern void __construct_new_array(void *, void *, void *, int, int);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern int fn_80073208(void *);
extern int fn_80073114(void *, signed char);
extern void *fn_801C798C(void *);
extern void fn_8018F0A8(void *, void *);
extern void fn_8018F0B0(void *, int, int);
extern int fn_8018F430(void *, void *);
extern void dtor_801C79C8(void *, int);
extern void fn_80137EA8(void);
extern void fn_80137F18(void);
#endif
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void CPackFile_1__9CPackFileFPc(void *);
extern "C" int GetPackageType__9CPackFileFPc(void *, char *);
extern "C" int LoadPackage__9CPackFileFPcPvUi(void *, char *, void *, unsigned int);
extern "C" void __dt__9CPackFileFv(void *, int);
extern "C" char *fn_80153210(void);
extern "C" char lbl_804671BE[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void __construct_new_array(void *, void *, void *, int, int);
extern "C" void fn_8007351C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" int fn_80073208(void *);
extern "C" int fn_80073114(void *, signed char);
extern "C" void *fn_801C798C(void *);
extern "C" void fn_8018F0A8(void *, void *);
extern "C" void fn_8018F0B0(void *, int, int);
extern "C" int fn_8018F430(void *, void *);
extern "C" void dtor_801C79C8(void *, int);
extern "C" void fn_80137EA8(void);
extern "C" void fn_80137F18(void);
#pragma cplusplus on
#pragma name_mangling off
int fn_80137C8C(int *self, char *a1, char *a2)
{
    char pack[0x20];
    char buf[0x20];
    char entries[0x20];
    char v[0x38];
    int i;
    int n, m, k;

    CPackFile_1__9CPackFileFPc(pack);
    GetPackageType__9CPackFileFPc(pack, a1);
    sprintf(buf, lbl_804671BE + 0xc, fn_80153210());
    n = LoadPackage__9CPackFileFPcPvUi(pack, buf, entries, 0x20);
    self[1] = n;
    k = (int)fn_8007342C(n * 0x14 + 0x10, a2);
    if (k == 0) {
        goto out;
    }
    __construct_new_array((void *)k, (void *)fn_80137EA8, (void *)fn_80137F18, 0x14, n);
out:
    fn_8007351C((void *)0, a2);
    fn_803C7660(0, 0, 0);
    self[0] = k;
    if (k == 0) {
        OSReport(lbl_804671BE + 0x10, self[1]);
        __dt__9CPackFileFv(pack, -1);
        return -1;
    }
    n = fn_80073208(a2);
    m = fn_80073114(a2, 4);
    for (i = 0; (unsigned int)i < (unsigned int)self[1]; i++) {
        char *e = entries + i * 0xc;
        if (*(int *)e != 0) {
            fn_801C798C(v);
            fn_8018F0A8(v, a2);
            fn_8018F0B0(v, *(int *)e, *(int *)(e + 4));
            {
                char *obj = (char *)self[0] + i * 0x14;
                void **vt = *(void ***)(obj + 0x10);
                vt = (void **)*(void **)((char *)vt + 0xc);
                ((void (*)(char *))vt)(obj);
            }
            fn_8018F430((char *)self[0] + i * 0x14, v);
            dtor_801C79C8(v, -1);
        }
    }
    fn_80073114(a2, (signed char)m);
    n -= fn_80073208(a2);
    fn_80073208(a2);
    OSReport(lbl_804671BE + 0x2a, n);
    __dt__9CPackFileFv(pack, -1);
    return -1;
}
