// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma div_by_const on
extern char lbl_804863D0[];
extern char lbl_804AD390[];

extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern char *strstr(const char *, const char *);
extern void OSReport(const char *, ...);

int fn_802DA584(char *self, char *file, int size)
{
    char pack[0x20];
    char header[4];
    char other[4];

    if (file == 0) {
        return 0;
    }
    *(char **)self = file;
    __ct__9CPackInfoFv(pack);
    if (!SetPackFile__9CPackInfoFPc(pack, file, size)) {
        OSReport(lbl_804863D0 + 0x66, lbl_804AD390, 0x20);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(header, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(other);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(header, other)) {
        char *name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(header);
        int len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(header);
        int sz = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(header);
        if (strstr(name, lbl_804863D0 + 0x85)) {
            *(int *)(self + 4) = len;
        } else if (strstr(name, lbl_804863D0 + 0x8e)) {
            *(int *)(self + 8) = len;
        } else if (strstr(name, lbl_804863D0 + 0x97)) {
            *(int *)(self + 0xc) = len;
        } else if (strstr(name, lbl_804863D0 + 0xa2)) {
            *(int *)(self + 0x10) = len;
        } else if (strstr(name, lbl_804863D0 + 0xad)) {
            *(int *)(self + 0x14) = len;
            *(int *)(self + 0x18) = sz / 0x14;
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(header);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(other, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(header, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
