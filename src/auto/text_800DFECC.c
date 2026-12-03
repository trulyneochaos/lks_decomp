// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" {
int fn_80059AB4(void);
int fn_800733DC(int a, void *obj);
void *fn_800DFF9C(void *p);
void fn_8007347C(void *arg, void *obj);
void fn_803C7660(int, int, int);
void *memcpy(void *dst, const void *src, unsigned long n);
int fn_8008FBA8(void *p, void *x);
}

int fn_80059AB4(void);
int fn_800733DC(int a, void *obj);
void *fn_800DFF9C(void *p);
void fn_8007347C(void *arg, void *obj);
void fn_803C7660(int, int, int);
void *memcpy(void *dst, const void *src, unsigned long n);
int fn_8008FBA8(void *p, void *x);
extern "C" int fn_800DFECC(void *param_1)
{
    int *iVar1;
    void *__dest;

    iVar1 = (int *)fn_80059AB4();
    if (param_1 == 0) {
        return 0;
    }
    if (*(char *)((char *)iVar1 + 0x1648) == 0) {
        return 0;
    }
    __dest = (void *)fn_800733DC(0x58, (char *)iVar1 + 0x1624);
    try {
        if (__dest != 0) {
            fn_800DFF9C(__dest);
        }
    } catch (...) {
        fn_8007347C(param_1, (char *)iVar1 + 0x1624);
    }
    if (__dest != 0) {
        memcpy(__dest, param_1, 0x58);
        return fn_8008FBA8((char *)iVar1 + 0x1614, __dest);
    }
    return 0;
}
