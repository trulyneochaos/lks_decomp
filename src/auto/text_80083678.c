// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80460A9C[];

void OSReport(char *fmt, ...);
void *GetInstance__Q34nw4r2ef8ResourceFv(void);
void *fn_8037BA6C(void *r, void *a);
void *fn_8037C788(void *r, void *a);
void fn_8037D0E8(void *r);
void GXInvalidateVtxCache(void);
void GXInvalidateTexAll(void);
void *fn_800733DC(int size, void *heap);
void *fn_8037BD90(void *r);
unsigned int strlen(const char *s);
char *strcpy(char *d, const char *s);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
#pragma use_lmw_stmw on
void *fn_80083678(void *self, void *a, void *b, void *c, char d)
{
    void *res;
    void *t1;
    void *t2;
    void *entry;
    char *name;

    if (a == 0) {
        OSReport(lbl_80460A9C + 0x9d);
    }
    if (b == 0) {
        OSReport(lbl_80460A9C + 0xb9);
    }
    res = GetInstance__Q34nw4r2ef8ResourceFv();
    if (res == 0) {
        OSReport(lbl_80460A9C + 0xd5);
        return 0;
    }
    t1 = fn_8037BA6C(res, a);
    t2 = fn_8037C788(res, b);
    fn_8037D0E8(res);
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    entry = fn_800733DC(0x20, c);
    *(char *)entry = d;
    *(void **)((char *)entry + 0x10) = t1;
    *(void **)((char *)entry + 0x14) = t2;
    name = (char *)fn_8037BD90(a);
    if (name != 0 && strlen(name) < 0xf) {
        strcpy((char *)entry + 1, name);
    }
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, entry);
    return entry;
}
