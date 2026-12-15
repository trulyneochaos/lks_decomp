// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct PackInfo PackInfo;
struct PackHeaderAccess
{
    PackInfo *Header;
};
struct PackInfo
{
    PackInfo *filePointer;
};
struct PackInfoSelf
{
    char *file;
};

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804826D8[];
extern char lbl_804AB6F0[];
void __ct__9CPackInfoFv(void *);
int SetPackFile__9CPackInfoFPc(void *, char *, int);
void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
char *strstr(const char *, const char *);
int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
void __dt__9CPackInfoFv(void *, int);
void OSReport(char *, ...);
#pragma push
#pragma optimize_for_size off
#pragma use_lmw_stmw off
int fn_802B3220(char *self, char *file, int size)
{
    char pack[4];
    char header[4];
    char next[4];
    if (file == 0) {
        return 0;
    }
    *(int *)pack = (int)file;
    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, file, size) == 0) {
        OSReport(lbl_804826D8, lbl_804826D8 + 0x66, 0x22, lbl_804AB6F0);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_804826D8 + 0x80)) {
            *(int *)(self + 4) = len;
        } else if (strstr(name, lbl_804826D8 + 0x8e)) {
            *(int *)(self + 8) = len;
        } else if (strstr(name, lbl_804826D8 + 0x9e)) {
            *(int *)(self + 0xc) = len;
        } else if (strstr(name, lbl_804826D8 + 0xac)) {
            *(int *)(self + 0x10) = len;
        } else if (strstr(name, lbl_804826D8 + 0xbc)) {
            *(int *)(self + 0x14) = len;
        } else if (strstr(name, lbl_804826D8 + 0xc1)) {
            *(int *)(self + 0x18) = len;
        } else {
            OSReport(lbl_804826D8 + 0xc6, lbl_804826D8 + 0x66, 0x3e, lbl_804AB6F0, name);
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
#pragma pop
