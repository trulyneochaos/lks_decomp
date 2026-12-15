// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80486998[];
extern void *fn_80158654(void);
extern void fn_802D52A8(void *);
extern void fn_802D4F30(void *, char *);
extern void fn_802D4F8C(void *, char *);
extern void fn_802D512C(void *);
extern void fn_802D5194(void *);
extern int fn_802D5294(void *);
extern void __ct__9CPackInfoFv(void *);
extern void SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void fn_802D4FC0(void *, int);
extern void fn_802D4FF4(void *, char *);
extern void fn_802D503C(void *, char *, int);
extern void fn_802D5080(void *, int, int);
extern void fn_802D5108(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern void __dt__9CPackInfoFv(void *, int);
extern char *strstr(const char *, const char *);
extern char *sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern void fn_8015F734(void *, char *);
struct CPackInfo {
    char packHeader[8];
    char pad[8];
    char *name;
    int size;
};
void fn_802E5504(char *self)
{
    static const char fmt[] = "%s/%s";
    static const char dot[] = ".";
    char pack[0x10];
    char cur[8];
    char next[8];
    char buf[0x40];
    char name[0x30];
    char *base;
    void *ctx;
    char *fn;
    char *s;
    int len;
    int size;
    int res;
    int i;

    ctx = fn_80158654();
    base = lbl_80486998;
    fn_802D52A8(self + 0x258);
    fn_802D4F30(self + 0x258, base + 0x25);
    fn_802D4F8C(self + 0x258, base + 0x25);
    fn_802D512C(self + 0x258);
    while (fn_802D5294(self + 0x258) == 0) {
        fn_802D5194(self + 0x258);
        if (fn_802D5294(self + 0x258) != 0) {
            __ct__9CPackInfoFv(pack);
            SetPackFile__9CPackInfoFPc(pack, *(char **)(self + 0x30), *(int *)(self + 0x34));
            SetPackHeader__Q29CPackInfo16PackHeaderAccessP9CPackInfo(cur, pack);
            for (i = 0; i < 1; i++) {
                fn = GetFileName__Q29CPackInfo16PackHeaderAccessFv(cur);
                len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(cur);
                size = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(cur);
                if (strstr(fn, base + 0x3d) != 0)
                    sprintf(buf, fmt, base, fn);
                else
                    sprintf(buf, fmt, base + 0x1a, fn);
                fn_802D52A8(self + 0x258);
                fn_802D4FC0(self + 0x258, size);
                fn_802D4FF4(self + 0x258, buf);
                fn_802D503C(self + 0x258, buf, 2);
                fn_802D5080(self + 0x258, len, size);
                fn_802D5108(self + 0x258);
                fn_802D512C(self + 0x258);
                while (fn_802D5294(self + 0x258) == 0) {
                    fn_802D5194(self + 0x258);
                    if (fn_802D5294(self + 0x258) != 0) {
                        strcpy(name, fn);
                        s = strstr(name, dot);
                        *s = 0;
                        fn_8015F734(ctx, name);
                    }
                }
                AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(cur, 0);
                __ct__Q29CPackInfo16PackHeaderAccessFv(next, pack);
                res = areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(cur, next);
                __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
                if (res == 0)
                    break;
            }
        }
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(cur, -1);
    __dt__9CPackInfoFv(pack, -1);
}
#pragma pop
