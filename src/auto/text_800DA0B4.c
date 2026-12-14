// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" int fn_80059AB4(void);
extern "C" void *fn_800733DC(int a, void *obj);
extern "C" void fn_800DA184(void);
extern "C" void fn_8007347C(void *arg, void *obj);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *memcpy(void *dst, const void *src, unsigned long n);
extern "C" int fn_8008FBA8(void *p, void *x);

extern "C" int fn_800DA0B4(void *param_1)
{
    char *iVar1;
    char *obj;
    void *dest;

    iVar1 = (char *)fn_80059AB4();
    if (param_1 == 0) {
        return 0;
    }
    obj = iVar1 + 0x1614;
    if (*(unsigned char *)(obj + 0x34) == 0) {
        return 0;
    }
    dest = fn_800733DC(0x34, obj + 0x10);
    if (dest != 0) {
        fn_800DA184();
    } else {
        fn_8007347C(0, obj + 0x10);
        fn_803C7660(0, 0, 0);
        return 0;
    }
    memcpy(dest, param_1, 0x34);
    return fn_8008FBA8(obj, dest);
}
