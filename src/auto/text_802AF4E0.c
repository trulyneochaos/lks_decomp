// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int fn_800651A8(void);
extern "C" void *fn_800733DC(int, int);
extern "C" void fn_800728E4(void *, void *, unsigned int, int);
extern "C" void fn_800721F4(void *, void *, unsigned int);
extern "C" int fn_80090AD4(char *, char *);
extern "C" void OSReport(const char *, ...);
extern "C" void *lbl_80557B38;
extern "C" void *lbl_80557B30;
extern "C" void *lbl_80557B34;
extern "C" char lbl_804821F8[];
extern "C" void __ct__9CPackInfoFv(void *);
extern "C" void CPackFile__CPackFile_2(void *, char *);
extern "C" int GetFileFromPack__9CPackFileFPCcPv(void *, const char *, void *);
extern "C" void __dt__9CPackFileFv(void *, int);
extern "C" void __dt__9CPackInfoFv(void *, int);
extern "C" int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern "C" void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern "C" char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern "C" int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern "C" void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
typedef unsigned int (*AllocFn)(int, int);
#pragma cplusplus on
extern "C" void fn_802AF4E0(char *self, char *arg)
{
    char *base = (char *)lbl_80557B38;
    char *ctx;
    void *a;
    int first, second;
    float dummy;
    int i, n;
    int used;
    int nameLen;
    int fileSize;

    if (base == 0) {
        return;
    }
    ctx = (char *)fn_800651A8();
    ctx = ctx + 0xA4;
    a = (void *)(*(AllocFn *)(*(char **)(ctx + 0xc4) + 0xc))((int)fn_800733DC((int)ctx, 0), 0x1c2000);
    fn_800728E4(base + 0x139c, a, 0x1c2000, 1);
    __ct__9CPackInfoFv(&a);
    CPackFile__CPackFile_2(&first, *(char **)(arg + 0x90));
    if (GetFileFromPack__9CPackFileFPCcPv(&first, lbl_804821F8 + 0x3a1, &dummy) != 0) {
        lbl_80557B30 = (void *)(*(AllocFn *)(*(char **)(base + 0x139c) + 0x20))((int)base + 0x139c, 0x1c2000);
        fn_800721F4(*(void **)&dummy, *(void **)(&dummy + 1), 0);
    }
    return;
}
#pragma cplusplus on
typedef unsigned int (*AllocFn)(int, int);
