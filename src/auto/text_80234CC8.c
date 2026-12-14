// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void *fn_8005FE94(int);
extern "C" int fn_801917E0(void *, int);
extern "C" void fn_801A2050(void *, int, int);
extern "C" void fn_80232BEC(void *, int, int);
extern "C" int lbl_80476D4C[];
struct pair {
    int a, b;
};
extern "C" struct pair lbl_80476D50[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80234CC8(void *a)
{
    int ids[20];
    int *dst = ids;
    int *src = lbl_80476D4C;
    int i;
    void *p;
    int base;

    for (i = 0; i < 10; i++) {
        *dst++ = *src++;
        *dst++ = *src++;
    }
    p = fn_8005FE94(0);
    base = 0x1324;
    if (fn_801917E0(p, 0xa0d) != 0) {
        base += 0x32;
        return 0;
    }
    for (i = 0; i < 10; i++) {
        if (fn_801917E0(p, ids[i * 2]) != 0)
            continue;
        if (fn_801917E0(p, ids[i * 2 + 1]) != 0)
            continue;
        fn_80232BEC(a, base + i, -1);
        fn_801A2050(p, ids[i * 2], 1);
        return 1;
    }
    return 0;
}
