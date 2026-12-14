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

typedef struct {
    char _0[0x10];
    int v[3];
} Pack80157894;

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
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80157894(char *self, char *file, int size, char *arg)
{
    int pack[10];
    char *cur, *end;
    char *name;
    int len;

    arg = (char *)((Base *)arg)->p20->fn(arg, file);
    fn_800721F4(arg, file, size);
    __ct__9CPackInfoFv(pack);
    SetPackFile__9CPackInfoFPc(pack, arg, size);
    SetPackHeader__Q29CPackInfo16PackHeaderAccessFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&cur, pack);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &end)) {
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(&cur);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&cur);
        GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&cur);
        OSReport(lbl_80467D58 + 0x2d, name);
        if (fn_80090AD4(lbl_80467D58 + 0x31, name) == 0)
            *(char **)(self + 0xd0) = (char *)len;
        else if (fn_80090AD4(lbl_80467D58 + 0x3f, name) == 0)
            *(char **)(self + 0xd4) = (char *)len;
        else if (fn_80090AD4(lbl_80467D58 + 0x4d, name) == 0)
            *(char **)(self + 0xd8) = (char *)len;
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(&cur, 0);
        __ct__Q29CPackInfo16PackHeaderAccessFv(&end);
        if (!areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &end)) {
            __dt__Q29CPackInfo16PackHeaderAccessFv(&end, -1);
            goto done;
        }
        __dt__Q29CPackInfo16PackHeaderAccessFv(&end, -1);
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(&cur, -1);
done:
    __dt__9CPackInfoFv(pack, -1);
}
#pragma pop
