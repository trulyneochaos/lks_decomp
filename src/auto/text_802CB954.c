// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804853F0[];
extern char lbl_804ACB00[];
void __ct__9CPackInfoFv(void *);
int SetPackFile__9CPackInfoFPc(void *, char *, int);
void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
char *strstr(const char *, const char *);
int strcmp(const char *, const char *);
int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
void __dt__9CPackInfoFv(void *, int);
void OSReport(char *, ...);

int fn_802CB954(char *self, char *file, int size)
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
        OSReport(lbl_804853F0, lbl_804853F0 + 0x66, 0x1f, lbl_804ACB00);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, next) != 0) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strcmp(name, lbl_804853F0 + 0x82) == 0) {
            *(int *)(self + 4) = len;
        } else if (strcmp(name, lbl_804853F0 + 0x89) == 0) {
            *(int *)(self + 8) = len;
        } else if (strcmp(name, lbl_804853F0 + 0x90) == 0) {
            *(int *)(self + 0xc) = len;
        } else if (strstr(name, lbl_804853F0 + 0x96)) {
            *(int *)(self + 0x10) = len;
        } else if (strstr(name, lbl_804853F0 + 0xa1)) {
            *(int *)(self + 0x14) = len;
        } else if (strstr(name, lbl_804853F0 + 0xac)) {
            *(int *)(self + 0x18) = len;
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header, 0);
    }
    if (*(int *)(self + 4) == 0 || *(int *)(self + 8) == 0 || *(int *)(self + 0xc) == 0
        || *(int *)(self + 0x10) == 0 || *(int *)(self + 0x14) == 0 || *(int *)(self + 0x18) == 0) {
        OSReport(lbl_804853F0 + 0xb6, lbl_804853F0 + 0x66, 0x30, lbl_804ACB00);
        __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
        __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
