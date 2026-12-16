// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80483DB0[];
extern char *lbl_80556740;
extern char *lbl_80556744;
extern char lbl_80557B68[];
extern void *lbl_80557B74;
extern void *lbl_80557B78;
extern char lbl_80557B82;
extern char lbl_804E0BD4[];
extern char lbl_80483DBC[];
extern int fn_80153208(void);
extern int sprintf(char *, const char *, ...);
extern int fn_8008B0CC(int, char *, int *, int *);
extern void CPackFile_1__9CPackFileFPc(void *);
extern int GetPackageType__9CPackFileFPc(void *, char *);
extern char *LoadPackage__9CPackFileFPcPvUi(void *, char *, void *, unsigned int);
extern void *fn_8007342C(unsigned int, void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void __dt__9CPackFileFv(void *, int);
extern int fn_80073208(void *);
extern void fn_80052F0C(int *, int, int);
extern void fn_8007D7C8(void *);
extern void fn_800780D4(void *, void *);
extern void fn_800781B4(void *, void *, int);
extern int fn_802C0248(int, int, int, int);
extern void fn_802BEC70(void *, int);
extern void fn_802BF664(void *, int);
extern void fn_802BEFD8(int, int);
extern void fn_802BF0E8(int);
extern void fn_802BF184(int, int);
extern void fn_802BF238(int, int);
extern void fn_802BF290(int, int);
extern int strcpy(char *, char *);
extern int strlen(char *);
extern int atoi(char *);
extern int OSReport(const char *, ...);
int fn_802BF344(int a, int b, void *c)
{
    char buf[0x100];
    char name[0x44];
    char buf2[0x14];
    char pack[0x14];
    char entries[0x100];
    int len;
    int pklen;
    int h;
    void *p;
    void *q;
    int type;
    int n;
    int i;
    int t0;

    len = 0;
    h = 0;
    fn_80153208();
    sprintf(buf, &lbl_80483DB0[0x1e], fn_80153208());
    if (!fn_8008B0CC(b, buf, &len, &h))
        return 0;
    CPackFile_1__9CPackFileFPc(pack);
    GetPackageType__9CPackFileFPc(pack, (char *)len);
    type = (int)LoadPackage__9CPackFileFPcPvUi(pack, &lbl_80483DB0[0x23], entries, 0x100);
    *(int *)(a + 4) = type;
    p = fn_8007342C(type * 0xc + 0x10, c);
    q = p;
    if (p != 0)
        q = __construct_new_array(p, fn_802BEC70, fn_802BF664, 0xc, type);
    fn_8007351C(q, c);
    fn_803C7660(0, 0, 0);
    *(void **)a = q;
    if (q == 0) {
        __dt__9CPackFileFv(pack, -1);
        return 0;
    }
    t0 = fn_80073208(c);
    lbl_80557B74 = c;
    i = 0;
    while (i < *(int *)(a + 4)) {
        if (*(int *)(entries + i * 0xc) != 0) {
            lbl_80557B78 = (char *)*(void **)a + i * 0xc;
            if (lbl_80557B82 == 0) {
                *(void **)&lbl_804E0BD4[0] = &lbl_80483DB0[0x27];
                *(int *)&lbl_804E0BD4[4] = (int)fn_802BEFD8;
                *(int *)&lbl_804E0BD4[8] = 0;
                fn_80052F0C((int *)&lbl_804E0BD4[0xc], (int)&lbl_80483DB0[0x2b], (int)fn_802BF0E8);
                fn_80052F0C((int *)&lbl_804E0BD4[0x18], (int)&lbl_80483DB0[0x2e], (int)fn_802BF184);
                fn_80052F0C((int *)&lbl_804E0BD4[0x24], (int)&lbl_80483DB0[0x32], (int)fn_802BF238);
                fn_80052F0C((int *)&lbl_804E0BD4[0x30], (int)&lbl_80483DB0[0x36], (int)fn_802BF290);
                fn_80052F0C((int *)&lbl_804E0BD4[0x3c], 0, 0);
                lbl_80557B82 = 1;
            }
            strcpy(name, *(char **)(entries + i * 0xc + 8));
            name[strlen(name) - 4] = 0;
            *(short *)lbl_80557B78 = (short)atoi(name);
            fn_8007D7C8(buf2);
            fn_800780D4(buf2, lbl_804E0BD4);
            fn_800781B4(buf2, *(void **)(entries + i * 0xc), *(int *)(entries + i * 0xc + 4));
        }
        i++;
    }
    fn_80073208(c);
    OSReport(&lbl_80483DB0[0x3d], fn_80073208(c) - t0);
    fn_80153208();
    sprintf(buf2, &lbl_80556744[0], fn_80153208());
    if (!fn_8008B0CC(b, buf2, &len, &h)) {
        __dt__9CPackFileFv(pack, -1);
        return 0;
    }
    fn_802C0248((int)lbl_80557B68, len, h, (int)c);
    __dt__9CPackFileFv(pack, -1);
    return 1;
}
