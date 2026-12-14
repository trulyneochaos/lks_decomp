// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj800BC894 {
public:
    char pad0[0x20];
    int len;
    char pad1[0x1c];
    virtual void vf0();
    virtual void vf1();
};

struct Ctx800BC894 {
    char pad0[0x1614];
    char flag[0x4];
    char pad1[0x10];
};

extern "C" char *fn_80059AB4(void);
extern "C" void *fn_800BC840(void *);
extern "C" int fn_800BCA74(void *);
extern "C" int fn_800733DC(int, void *);
extern "C" void *fn_8007347C(void *, void *);
extern "C" void *memset1(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" int fn_8008FBA8(void *, void *);
extern "C" void *fn_8008FB58(void *, unsigned int);
extern "C" void dtor_8004B6C8(void *, int);
