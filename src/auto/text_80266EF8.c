// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ErrorNames;

typedef struct { char* p[4]; } Types;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80122A28(void *, int, int);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const ErrorNames lbl_804786E8;
extern void fn_80264E34(void *, unsigned char);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" int fn_80266EF8(unsigned long* self, int mode)
{
    Types tbl;
    char buf[0x40];
    unsigned long v;
    struct Prefix { int words[3]; };
    struct Base { int word; };
    struct Object : Prefix, Base {};
    Object* p = static_cast<Object*>(static_cast<Base*>(fn_80122A28(self, mode, 2)));
    if (p == 0) {
        return 0;
    }
    if (self[0] == 0) {
        v = self[1];
    } else {
        tbl = *(const Types *)(const void *)&lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, tbl.p[self[0]], tbl.p[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    fn_80264E34(p, (unsigned char)v);
    return 1;
}
