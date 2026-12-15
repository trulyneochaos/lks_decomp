// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_804854E0[];
extern char lbl_804ACB10[];
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern char *strstr(const char *, const char *);
extern int strcmp(const char *, const char *);
extern void OSReport(const char *, ...);

int fn_802CBCD4(int *self, char *file, int size)
{
    int pack[1];
    int cur[1];
    int end[1];
    unsigned int len, fsize;
    char *name;
    if (file == 0)
        return 0;
    self[0] = (int)file;
    __ct__9CPackInfoFv(pack);
    if (!SetPackFile__9CPackInfoFPc(pack, file, size)) {
        OSReport(lbl_804854E0 + 0x66, lbl_804854E0, 0x1f, lbl_804ACB10);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(cur, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(end);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(cur, end)) {
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(cur);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(cur);
        fsize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(cur);
        if (strstr(name, lbl_804854E0 + 0x7f))
            self[1] = len;
        else if (strstr(name, lbl_804854E0 + 0x84))
            self[2] = len;
        else if (strstr(name, lbl_804854E0 + 0x89)) {
            self[3] = len;
            self[9] = fsize >> 2;
        } else if (strstr(name, lbl_804854E0 + 0x8d))
            self[4] = len;
        else if (strstr(name, lbl_804854E0 + 0x95))
            self[5] = len;
        else if (strstr(name, lbl_804854E0 + 0x9d)) {
            self[6] = len;
            self[10] = fsize / 0x14;
        } else if (strcmp(name, lbl_804854E0 + 0xa2) == 0)
            self[7] = len;
        else if (strstr(name, lbl_804854E0 + 0xa8))
            self[8] = len;
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(cur, 0);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(end, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(cur, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
