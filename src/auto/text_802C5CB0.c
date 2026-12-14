// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int fn_802C331C(void *o, int *cnt);
extern "C" int fn_80059AB4(void);
extern "C" int fn_80090110(int, void *, int *);
extern "C" int fn_800733DC(int, int);
extern "C" void fn_802C5B20(void);
extern "C" void fn_8008FBA8(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
#pragma cplusplus on
extern "C" void fn_802C5CB0(void *param_1)
{
    int obj;
    void *__dest;
    int local_28[4];
    int *base;

    local_28[0] = 0;
    obj = fn_80059AB4();
    base = (int *)(obj + 0x1684);
    fn_80090110((int)base, &fn_802C331C, local_28);
    if ((((local_28[0] < 3) && (param_1 != 0)) && (*(char *)((int)base + 0x34) != '\0')) &&
        (__dest = (void *)fn_800733DC(0x6c, (int)(base + 4)), __dest != 0)) {
        if (__dest != 0) {
            try {
                fn_802C5B20();
            } catch (...) {
            }
            fn_8007347C(__dest, base + 4);
        }
        fn_803C7660(0, 0, 0);
        if (__dest != 0) {
            memcpy(__dest, param_1, 0x6c);
            fn_8008FBA8((int)base, __dest);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class C802C331C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual int v30();
    char pad[0x15];
    unsigned char t;
};
struct S802C5CB0 {
    C802C331C mgr;
    char pad38[0x34];
    char flag;
};
extern "C" int fn_80059AB4(void);
extern "C" int fn_80090110(int, void *, int *);
extern "C" int fn_800733DC(int, int);
extern "C" void fn_802C5B20(void);
extern "C" void fn_8008FBA8(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus reset
