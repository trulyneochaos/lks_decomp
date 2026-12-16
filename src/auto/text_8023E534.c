// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80477B08[];
extern char lbl_804A7C00[];
extern void OSReport(const char *, ...);
extern void fn_800728C0();
extern int fn_800728E4(void *, void *, int, int);
extern int fn_8023DE14(void *);
extern int fn_802B4218(void *);
extern int fn_8023DE70(void *, void *, char *, int);
extern int fn_802B4244(void *, void *, char *, int);
extern void fn_8023E790(void *);
extern void *fn_8005FE94(int);
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);

int fn_8023E534(char *self, void *arg, char *file, int size)
{
    char pack[0x24];
    char header[4];
    char next[4];
    int ret;

    *(void **)(self + 0x67dc) = self + 0x1c4c;
    *(void **)(self + 0x67e0) = self + 0x1c70;
    *(void **)(self + 0x6810) = self + 0x1c4c;
    *(void **)(self + 0x6814) = self + 0x1c70;
    *(void **)(self + 0x6818) = self + 0x1f1c;
    fn_800728C0();
    ret = fn_800728E4(self, arg, 2, 2);
    fn_8023DE14(self + 0x1c4c);
    fn_802B4218(self + 0x1c70);
    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, file, size) == 0) {
        OSReport(lbl_80477B08 + 0x27, lbl_80477B08 + 0x7a, 0xaa, lbl_804A7C00);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_80477B08 + 0x92) != 0) {
            int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
            int fsize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(header);
            if (fn_8023DE70(self + 0x1c4c, self, name, fsize) == 0) {
                OSReport(lbl_80477B08 + 0xa6, lbl_80477B08 + 0x7a, 0xb8, lbl_804A7C00);
                ret = 0;
            }
        } else if (strstr(name, lbl_80477B08 + 0xd4) != 0) {
            int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
            int fsize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(header);
            if (fn_802B4244(self + 0x1c70, self, name, fsize) == 0) {
                OSReport(lbl_80477B08 + 0xa6, lbl_80477B08 + 0x7a, 0xc1, lbl_804A7C00);
                ret = 0;
            }
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header, 0);
    }
    if (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) == 0) {
        char *p = (char *)fn_8005FE94(0);
        *(char **)(self + 0x24) = p + 0x3394c;
        *(char **)(self + 0x1c48) = p + 0x3394c + 0x18c0;
        fn_8023E790(self);
        *(unsigned char *)(self + 0x6850) = 0;
        *(unsigned char *)(self + 0x6851) = 0;
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
    __dt__9CPackInfoFv(pack, -1);
    return ret;
}
