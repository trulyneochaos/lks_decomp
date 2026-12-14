// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct { char* p[4]; } Types;
extern "C" {
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern int (*lbl_805575D8)(void*, char*);
extern void* fn_80122A28(void*, int, int);
extern void OSReport(const char*, ...);
extern int sprintf(char*, const char*, ...);
extern Types lbl_80473A48;
struct Vtable { void* fn[0x41]; void (*fn_54)(void*, int, int); };
}

extern "C" int fn_8020587C(unsigned long* self, int mode)
{
    Types tbl;
    char buf[0x40];
    unsigned long v;
    struct Prefix { int words[3]; };
    struct Base { int word; };
    struct Object : Prefix, Base { Vtable* vtable; };
    Base* const b = static_cast<Base*>(fn_80122A28(self, mode, 2));
    Object* const p = static_cast<Object*>(b);
    if (b == 0) {
        return 0;
    }
    if ((char*)b - 0xc == 0) {
        return 0;
    }
    int ok;
    if (self[0] == 0) {
        v = self[1];
    } else {
        tbl = *(const Types *)(const void *)&lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, tbl.p[self[0]], tbl.p[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    ok = v != 0;
    (p->vtable->fn_54)(p, 2, ok);
    return 1;
}
