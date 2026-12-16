#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size off

extern char lbl_80477774[];
extern char lbl_804A7BF0[];
extern int lbl_805562C8;
extern char *lbl_805562CC;
extern char *lbl_805562D0;
extern char *lbl_805562D4;
extern char *lbl_805562D8;
extern char *lbl_805562DC;
void OSReport(const char *, ...);
void __ct__9CPackInfoFv(void *);
int SetPackFile__9CPackInfoFPc(void *, char *, int);
void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
void __dt__9CPackInfoFv(void *, int);
void fn_8023E234(char *);
int fn_8023DE70(char *self, char *file, int len, int arg4)
{
    char pack[4];
    char header[4];
    char next[4];
    int size;

    OSReport(lbl_80477774 + 5, lbl_80477774 + 0x26, lbl_80477774 + 0x53, 0x49, lbl_804A7BF0);
    *(char **)self = file;
    if (file == 0) {
        OSReport(lbl_80477774 + 0x26, lbl_80477774 + 0x53, 0x49, lbl_804A7BF0);
        return 0;
    }
    size = (len + 0x1f) & ~0x1f;
    *(char **)(self + 8) = ((void *(*)(void *, int, int))(*(void ***)file)[8])(file, 1, size);
    if (*(char **)(self + 8) == 0) {
        OSReport(lbl_80477774 + 0x66, lbl_80477774 + 0x53, 0x53, lbl_804A7BF0, size, lbl_805562C8);
        return 0;
    }
    memcpy(*(char **)(self + 8), self + 8, size);
    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, *(char **)(self + 8), len) == 0) {
        OSReport(lbl_80477774 + 0xc0, lbl_80477774 + 0x53, 0x5a, lbl_804A7BF0, lbl_805562C8);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int nlen = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_805562CC)) {
            *(int *)(self + 0xc) = nlen;
        } else if (strstr(name, lbl_805562D0)) {
            *(int *)(self + 0x10) = nlen;
        } else if (strstr(name, lbl_805562D4)) {
            *(int *)(self + 0x14) = nlen;
        } else if (strstr(name, lbl_805562D8)) {
            *(int *)(self + 0x18) = nlen;
        } else if (strstr(name, lbl_805562DC)) {
            *(int *)(self + 0x1c) = nlen;
            *(int *)(self + 0x20) = nlen + 4;
        } else {
            OSReport(lbl_80477774 + 0x126, lbl_80477774 + 0x53, 0x78, lbl_804A7BF0, name, lbl_805562C8);
            __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
            __dt__9CPackInfoFv(pack, -1);
            return 0;
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header, 0);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
    __dt__9CPackInfoFv(pack, -1);
    fn_8023E234(self);
    return 1;
}
