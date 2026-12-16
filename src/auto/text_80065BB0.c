// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern void *fn_8020A620(void);
extern void fn_8009B300(void *);
extern void *fn_80065FC8(void *, int);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8008CE08(void *);
extern void fn_8008CE54(void *, const char *);
extern int fn_8009AE8C(void *);
extern char *fn_8008CEB8(void *);
extern void *fn_8020C2C8(void *, int);
extern void *fn_800733DC(unsigned long, void *);
extern int fn_8008CF74(void);
extern int fn_80090AD4(char *, char *);
extern void fn_8009AE94(void *, void *);
extern int fn_8009B3D8(void *, void *);
extern int fn_8008D04C(void *);
extern int fn_80073208(void *);
extern void dtor_80066008(void *, int);
extern int CPackFile_GetPackageType(void *, char *);
extern int CPackFile_dtor2(void *);
extern void CPackFile_1(void *, void *);
extern void __ct__9CPackInfoFv(void *);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern int GetFileType__9CPackFileFv(void *, char *);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern void __dt__9CPackInfoFv(void *, int);
extern void strcpy(char *, const char *);
extern char *strchr(const char *, int);
extern char *strrchr(const char *, int);
extern void OSReport(const char *, ...);
extern char lbl_8045ECA2[];
extern void *__construct_new_array(void *, void *, void *, int, int);
void fn_80065BB0(char *self, char *arg1, void *arg2)
{
    char *obj;
    char *file;
    int type;
    int i;
    int j;
    int counter;
    int found;
    void *it;
    void *hdr;
    int idx;
    int unk;
    int len;
    char *name;
    char *p;

    obj = fn_8020A620();
    if (self == 0) return;
    idx = *(int *)obj;
    file = self + 0xcb8;
    CPackFile_1(self + 0x88, 0);
    __ct__9CPackInfoFv(self + 0x10);
    SetPackFile__9CPackInfoFPc(self + 0x10, arg1, 0);
    type = GetFileType__9CPackFileFv(self + 0x88, lbl_8045ECA2 + 0x70);
    *(int *)(self + 0xd04) = type;
    *(int *)(self + 0xd0c) = 0;
    counter = 1;
    if (type != 0) {
        p = fn_8007342C(type * 0xc + 0x10, arg2);
        if (p != 0) {
            p = __construct_new_array(p, fn_8009B300, fn_80065FC8, 0xc, type);
        }
        fn_8007347C(p, arg2);
        fn_803C7660(0, 0, 0);
        *(int *)(self + 0xd0c) = (int)p;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(self + 0xc, self + 0x10);
    (void)GetFileName__Q29CPackInfo16PackHeaderAccessFv(self + 0xc);
    (void)GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(self + 0xc);
    (void)GetFileSize__Q29CPackInfo16PackHeaderAccessFv(self + 0xc);
}
