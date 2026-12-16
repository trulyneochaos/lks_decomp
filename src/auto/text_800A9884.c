// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
typedef int (*CreateFn)(void *, char *, int);
extern void OSReport(const char *, ...);
extern void *memcpy(void *, const void *, unsigned long);
extern int fn_80090AD4(char *, char *);
extern void fn_800F3554(char *, int, char *);
extern char *strcpy(char *, const char *);
extern char *strtok(char *, const char *);
extern void __ct__9CPackInfoFv(void *);
extern void __dt__9CPackInfoFv(void *, int);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern char lbl_80461A20[];
extern char lbl_80461A68[];
extern char lbl_80461A84[];
extern char lbl_805553B8[];
extern void __clone__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
#pragma use_lmw_stmw on
int fn_800A9884(char *self, char *src, char *name, int (*create)(void *, char *, int))
{
    char block[0x48];
    int res;
    char *p;
    unsigned int i;
    int idx;
    char *tok;

    if (create == 0) {
        return 0;
    }
    if (src == 0) {
        return 0;
    }
    *(void **)(self + 0x16c) = create;
    res = create(name, 0, 0);
    *(int *)(self + 0x168) = res;
    if (res == 0) {
        OSReport(lbl_80461A84 + 0x31, 0x2b, lbl_805553B8, lbl_80461A84, name);
        return 0;
    }
    memcpy((void *)res, src, (unsigned long)name);
    __ct__9CPackInfoFv(block + 0x10);
    if (SetPackFile__9CPackInfoFPc(block + 0x10, (char *)*(int *)(self + 0x168), (int)name) == 0) {
        OSReport(lbl_80461A84 + 0x3e, 0x34, lbl_805553B8, lbl_80461A84);
        __dt__9CPackInfoFv(block + 0x10, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(block + 0xc, block + 0x10);
    __clone__Q29CPackInfo16PackHeaderAccessFv(block + 0x8, block + 0x10);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(block + 0xc, block + 0x8) != 0) {
        strcpy(block + 0x18, GetFileName__Q29CPackInfo16PackHeaderAccessFv(block + 0xc));
        name = (char *)GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(block + 0xc);
        tok = strtok(block + 0x18, lbl_80461A84 + 0x91);
        if (tok != 0) {
            for (i = 0; i < 9; i++) {
                if (fn_80090AD4(block + 0x18, *(char **)(lbl_80461A20 + i * 8 + 4)) == 0) {
                    idx = *(int *)(lbl_80461A20 + i * 8);
                    goto found;
                }
            }
            OSReport(lbl_80461A84 + 0x93, 0x6c, lbl_80461A68, lbl_80461A84);
            idx = -1;
        found:
            if (idx != -1) {
                fn_800F3554(self + idx * 0x28, (int)name, block + 0x18);
            }
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(block + 0xc, 0);
        if (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(block + 0xc, block + 0x8) == 0) {
            OSReport(lbl_80461A84 + 0xd6, 0x43, lbl_805553B8, lbl_80461A84, GetFileName__Q29CPackInfo16PackHeaderAccessFv(block + 0xc));
            __dt__Q29CPackInfo16PackHeaderAccessFv(block + 0x8, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(block + 0xc, -1);
            __dt__9CPackInfoFv(block + 0x10, -1);
            return 1;
        }
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(block + 0x8, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(block + 0xc, -1);
    __dt__9CPackInfoFv(block + 0x10, -1);
    return 0;
}
