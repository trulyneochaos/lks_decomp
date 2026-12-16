// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_80485B38[];
extern char lbl_804AD1F0[];
extern void OSReport(const char *, ...);
extern int strstr(char *, char *);
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern unsigned int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);

int fn_802D482C(int *self, char *file, int size)
{
    char pack[4];
    char header[4];
    char next[4];
    if (file == 0) {
        return 0;
    }
    self[0] = (int)file;
    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, file, size) == 0) {
        OSReport(lbl_80485B38, lbl_80485B38 + 0x66, 0x20, lbl_804AD1F0);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        unsigned int fsize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_80485B38 + 0x89)) {
            self[1] = len;
            self[3] = (int)((unsigned int)fsize / 144u);
        } else if (strstr(name, lbl_80485B38 + 0x8e)) {
            self[2] = len;
        } else {
            OSReport(lbl_80485B38 + 0x93, lbl_80485B38 + 0x66, 0x32, lbl_804AD1F0, name);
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
    return 1;
}
