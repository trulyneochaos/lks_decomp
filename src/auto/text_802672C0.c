// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;

typedef struct { char* p[4]; } Types;

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern int (*lbl_805575D8)(void*, char*);
extern void* fn_80122A28(void*, int, int);
extern void fn_802644A4(void*, int);
extern void OSReport(const char*, ...);
extern int sprintf(char*, const char*, ...);
extern Types lbl_804786E8;
extern void** lbl_80557778;

#pragma global_optimizer off
#pragma cplusplus on
extern "C" int fn_802672C0(unsigned long* self)
{
    Types tbl;
    char buf[0x40];
    unsigned long v;
    struct Prefix { int words[3]; };
    struct Base { int word; };
    struct Object : Prefix, Base {};
    Object* p = static_cast<Object*>(static_cast<Base*>(fn_80122A28(self, 0, 0)));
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
    fn_802644A4(p, v);
    return 1;
}
#pragma global_optimizer reset
