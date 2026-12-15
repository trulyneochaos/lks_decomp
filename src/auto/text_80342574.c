// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_8048EF88[];
extern char lbl_804B0020[];
extern void OSReport(const char *, ...);
extern char *strstr(const char *, const char *);
void __ct__9CPackInfoFv(void *);
void __dt__9CPackInfoFv(void *, int);
int SetPackFile__9CPackInfoFPc(void *, char *, int);
void SetPackHeader__Q29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *, void *);
void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *, void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *);
int fn_80342574(char *self, char *file, int size)
{
    char pack[8];
    void *header;
    void *next;
    char *name;
    int len;
    int fileSize;

    if (file == 0) {
        return 0;
    }
    *(char **)self = file;
    __ct__9CPackInfoFv(pack);
    if (!SetPackFile__9CPackInfoFPc(pack, file, size)) {
        OSReport(lbl_8048EF88 + 0x66, lbl_8048EF88 + 0x20, 0x23, lbl_804B0020);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__Q29CPackInfo16PackHeaderAccessP9CPackInfo(&header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(&next);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&header, pack, &next)) {
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(&header);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&header);
        fileSize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&header);
        if (strstr(name, lbl_8048EF88 + 0x80)) {
            *(int *)(self + 4) = len;
        } else if (strstr(name, lbl_8048EF88 + 0x8b)) {
            *(int *)(self + 8) = len;
            *(unsigned int *)(self + 0xc) = (unsigned int)fileSize >> 2;
        } else if (strstr(name, lbl_8048EF88 + 0x8f)) {
            *(int *)(self + 0x10) = len;
        } else if (strstr(name, lbl_8048EF88 + 0x9f)) {
            *(int *)(self + 0x14) = len;
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(&header);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(&next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(&header, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
