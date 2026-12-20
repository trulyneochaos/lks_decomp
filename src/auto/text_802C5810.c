// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef struct S802C5810 {
    int f0[4];
    char pad10[0x24];
    unsigned char f34;
} S802C5810;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int fn_802C331C(void *o, int *cnt);
extern "C" int fn_80059AB4(void);
extern "C" int fn_80090110(int, void *, int *);
extern "C" int fn_800733DC(int, int);
extern "C" void fn_802C5734(void);
extern "C" void fn_8008FBA8(int, void *);
#pragma cplusplus on
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_802C5810(void *param_1)
{
    int obj;
    void *__dest;
    int local_38[6];

    local_38[0] = 0;
    obj = fn_80059AB4();
#ifdef __MWERKS__
    fn_80090110(obj + 0x1684, &fn_802C331C, local_38);
#else
    fn_80090110(obj + 0x1684, (void *)&fn_802C331C, local_38);
#endif
    if ((((local_38[0] < 3) && (param_1 != 0)) && (*(char *)(obj + 0x16b8) != '\0')) &&
        (__dest = (void *)fn_800733DC(0x5c, obj + 0x1694), __dest != 0)) {
        try {
            fn_802C5734();
        } catch (...) {
        }
        memcpy(__dest, param_1, 0x5c);
        fn_8008FBA8(obj + 0x1684, __dest);
    }
}
#pragma cplusplus reset
