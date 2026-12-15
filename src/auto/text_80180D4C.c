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
