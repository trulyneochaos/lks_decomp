// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char _0[0xc];
    int (*fn)(void *, char *);
} Sub20;

typedef struct {
    char _0[0x20];
    Sub20 *p20;
} Base;

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80467D58[];
void __ct__9CPackInfoFv(void *);
void SetPackFile__9CPackInfoFPc(void *, char *, int);
void SetPackHeader__Q29CPackInfo16PackHeaderAccessFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
void __dt__9CPackInfoFv(void *, int);
char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
int fn_800721F4(char *, char *, int);
int fn_80090AD4(const char *, const char *);
void OSReport(const char *, ...);
void fn_80157894(char *self, char *file, int size, char *arg)
{
    int pack[10];
    char *cur, *end;
    char *name;
    int len;
    int i;

    __ct__9CPackInfoFv(pack);
    fn_800721F4(arg, file, size);
    SetPackFile__9CPackInfoFPc(pack, file, size);
    SetPackHeader__Q29CPackInfo16PackHeaderAccessFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&cur, pack);
    SetPackFile__9CPackInfoFPc(pack, arg, size);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &end)) {
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(&cur);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&cur);
        GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&cur);
        OSReport(lbl_80467D58 + 0x2d, name);
        for (i = 0; i < 3; i++) {
            if (fn_80090AD4(lbl_80467D58 + 0x31 + i * 0x1e, name) == 0) {
                *(int *)(self + 0xd0 + i * 4) = len;
                i = 3;
            }
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(&cur, 0);
        __ct__Q29CPackInfo16PackHeaderAccessFv(&end);
        if (!areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &end)) {
            __dt__Q29CPackInfo16PackHeaderAccessFv(&end, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(&cur, -1);
            __dt__9CPackInfoFv(pack, -1);
            return;
        }
        __dt__Q29CPackInfo16PackHeaderAccessFv(&end, -1);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(&cur, -1);
    __dt__9CPackInfoFv(pack, -1);
}
#pragma pop
