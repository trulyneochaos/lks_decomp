// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int CXGetUncompressedSize(int);
extern int CXSecureUncompressLZ(int, int, void *);
extern void OSReport(const char *, ...);
extern char *strcpy(char *, const char *);
extern char *strrchr(const char *, int);
extern char *strcat(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void fn_80180A94(void);
extern int fn_80072CAC(void);
extern void fn_8018C0AC(int, char *, int);
extern void fn_8018C1FC(int, char *, int);
extern void fn_802D4ED4(void *);
extern void fn_802D4F8C(void *, const char *);
extern void fn_802D503C(void *, char *, int);
extern void fn_802D50C4(void *, int, int);
extern void fn_802D5108(void *);
extern void fn_80089568(void *);
extern void fn_802D512C(void *);
extern void fn_802D5194(void *);
extern int fn_802D5294(void *);
extern void fn_8008959C(void *);
extern void fn_800895D0(void *);
extern void dtor_802D4EF0(void *, int);
extern int fn_80180C7C(int, int, int, int);
extern char lbl_8046D713[];
extern void CPackFile__CPackFile_2(void *pack, int name);
extern int CPackFile__GetFileFromPack(void *pack, const char *name, void *info);
extern void CPackFile___CPackFile_2(void *pack, int flag);
#pragma use_lmw_stmw on

void fn_80180D4C(int a, int b, int c)
{
    struct {
        int pack[5];
        char buf3c[0x20];
        char buf5c[0x20];
        char buf7c[0x40];
        char bufbc[0x40];
    } s;
    char file[0x46c];
    char obj[0x10];
    int info[4];
    int base;
    int dst;
    int size;
    char *dot;

    fn_80180A94();
    base = fn_80072CAC() - 0x100000 + 0x6000;
    dst = base - 0x32000;
    fn_8018C0AC(c, s.bufbc, 0);
    strcpy(s.buf7c, s.bufbc);
    dot = strrchr(s.buf7c, 0x2e);
    if (dot != 0) {
        *dot = 0;
    }
    strcat(s.buf7c, lbl_8046D713 + 0xe3);
    fn_8018C1FC(c, s.buf3c, 0);
    sprintf(s.buf5c, lbl_8046D713 + 0xeb, s.buf3c);
    fn_802D4ED4(file);
    fn_802D4F8C(file, lbl_8046D713 + 0xf7);
    fn_802D503C(file, s.buf5c, 1);
    fn_802D50C4(file, base, 0xd0000 - 0x6d40);
    fn_802D5108(file);
    fn_80089568(obj);
    fn_802D512C(file);
    fn_802D5194(file);
    if (fn_802D5294(file) != 0) {
        fn_8008959C(obj);
        fn_800895D0(obj);
        OSReport(lbl_8046D713 + 0x101);
    }
    CPackFile__CPackFile_2(s.pack, base);
    if (CPackFile__GetFileFromPack(s.pack, s.buf7c, info) != 0) {
        size = CXGetUncompressedSize(info[0]);
        CXSecureUncompressLZ(info[0], info[1], (void *)dst);
        fn_80180C7C(a, b, dst, size);
    }
    CPackFile___CPackFile_2(s.pack, -1);
    dtor_802D4EF0(file, -1);
}
