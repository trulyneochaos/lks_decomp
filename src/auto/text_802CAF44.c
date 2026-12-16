// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80485168[], lbl_804ACAC0[];
extern void OSReport(const char *, ...);
extern char *strstr(const char *, const char *);
extern void __ct__9CPackInfoFv(void *);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void __dt__9CPackInfoFv(void *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern char * GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
int fn_802CAF44(char *self, char *file, int size)
{
    char pack[4];
    char header[4];
    char next[4];
    if (file == 0) {
        return 0;
    }
    *(char **)self = file;
    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, file, size) == 0) {
        OSReport(lbl_80485168, lbl_80485168 + 0x66, 0x1f, lbl_804ACAC0);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_80485168 + 0x7e)) {
            *(int *)(self + 0x8) = len;
        } else if (strstr(name, lbl_80485168 + 0x8c)) {
            *(int *)(self + 0xc) = len;
        } else if (strstr(name, lbl_80485168 + 0x99)) {
            *(int *)(self + 0x4) = len;
        } else if (strstr(name, lbl_80485168 + 0xa0)) {
            *(int *)(self + 0x10) = len;
        } else if (strstr(name, lbl_80485168 + 0xac)) {
            *(int *)(self + 0x14) = len;
        } else if (strstr(name, lbl_80485168 + 0xb8)) {
            *(int *)(self + 0x18) = len;
        } else if (strstr(name, lbl_80485168 + 0xc4)) {
            *(int *)(self + 0x1c) = len;
        } else if (strstr(name, lbl_80485168 + 0xd2)) {
            *(int *)(self + 0x20) = len;
        } else if (strstr(name, lbl_80485168 + 0xe0)) {
            *(int *)(self + 0x24) = len;
        } else if (strstr(name, lbl_80485168 + 0xee)) {
            *(int *)(self + 0x28) = len;
        } else if (strstr(name, lbl_80485168 + 0xfb)) {
            *(int *)(self + 0x2c) = len;
        } else if (strstr(name, lbl_80485168 + 0x108)) {
            *(int *)(self + 0x30) = len;
        } else if (strstr(name, lbl_80485168 + 0x115)) {
            *(int *)(self + 0x34) = len;
        } else if (strstr(name, lbl_80485168 + 0x122)) {
            *(int *)(self + 0x38) = len;
        } else if (strstr(name, lbl_80485168 + 0x12f)) {
            *(int *)(self + 0x3c) = len;
        } else if (strstr(name, lbl_80485168 + 0x13c)) {
            *(int *)(self + 0x40) = len;
        } else if (strstr(name, lbl_80485168 + 0x14a)) {
            *(int *)(self + 0x44) = len;
        } else if (strstr(name, lbl_80485168 + 0x158)) {
            *(int *)(self + 0x48) = len;
        } else if (strstr(name, lbl_80485168 + 0x166)) {
            *(int *)(self + 0x4c) = len;
        } else if (strstr(name, lbl_80485168 + 0x174)) {
            *(int *)(self + 0x50) = len;
        } else if (strstr(name, lbl_80485168 + 0x182)) {
            *(int *)(self + 0x54) = len;
        } else {
            OSReport(lbl_80485168 + 0x190, lbl_80485168 + 0x66, 0x45, lbl_804ACAC0, name);
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header, 0);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
