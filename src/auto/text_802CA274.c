// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_80484D50[];
extern char lbl_804ACA70[];
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern char *strstr(const char *, const char *);
extern void OSReport(char *, ...);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802CA274(int *self, char *file, int size)
{
    int pack[4];
    int cur;
    int end;
    unsigned int len, fsize;
    char *name;
    if (file == 0)
        return 0;
    self[0] = (int)file;
    __ct__9CPackInfoFv(pack);
    if (!SetPackFile__9CPackInfoFPc(pack, file, size)) {
        OSReport(lbl_80484D50 + 0x66, lbl_80484D50, 0x1f, lbl_804ACA70);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&cur, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(&end);
    name = 0;
    if (name == 0)
        goto loop;
    while (1) {
    loop:
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(&cur);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&cur);
        fsize = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&cur);
        if (strstr(name, lbl_80484D50 + 0x85))
            self[1] = len;
        else if (strstr(name, lbl_80484D50 + 0x8a))
            self[2] = len;
        else if (strstr(name, lbl_80484D50 + 0x8f))
            self[3] = len;
        else if (strstr(name, lbl_80484D50 + 0x95))
            self[4] = len;
        else if (strstr(name, lbl_80484D50 + 0x9c)) {
            self[5] = len;
            self[8] = fsize >> 2;
        } else if (strstr(name, lbl_80484D50 + 0xa0)) {
            self[5] = len;
            self[8] = fsize >> 2;
        } else if (strstr(name, lbl_80484D50 + 0xa3))
            self[6] = len;
        else if (strstr(name, lbl_80484D50 + 0xab))
            self[7] = len;
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(&cur, 0);
        if (!areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &end))
            break;
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(&end, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(&cur, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
#pragma pop
