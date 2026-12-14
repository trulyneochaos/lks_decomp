// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
static inline int nw4r_ut_IsValidAddress(unsigned int p)
{
    unsigned int x = p & 0xffffff00;

    if (x == 0x80000000u)
        return 0;
    if ((p & 0xfe000000) == 0x7f000000u)
        return 0;
    return 1;
}
#pragma use_lmw_stmw on
float fn_802F644C(int self)
{
    int i;
    unsigned int n;
    unsigned int v1, v2, v3, v4, v5, v6;

    v1 = 1u;
    v2 = 1u;
    v3 = 1u;
    v4 = 1u;
    v5 = 1u;
    v6 = 1u;
    if ((unsigned int)(self & 0xffffff00) != 0x80000000u && (unsigned int)(self & 0xfe000000) != 0x7f000000u)
        v1 = 0u;
    if (v1 != 0 && (unsigned int)(self & 0xf0ffffff) != 0x70000000u)
        v2 = 0u;
    if (v2 != 0 && (unsigned int)(self & 0xc0ffffff) != 0x40000000u)
        v3 = 0u;
    if (v3 != 0 && (unsigned int)(self & 0xc0ffffff) != 0x3f000000u)
        v4 = 0u;
    if (v4 != 0 && (unsigned int)(self & 0xf0ffffff) != 0x30000000u)
        v5 = 0u;
    if (v5 != 0 && (unsigned int)(self & 0x2000c000) != 0x20000000u)
        v6 = 0u;
    if (v6 != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x181, lbl_8048869B + 0x61, self);
    n = *(unsigned int *)(self + 0x18);
    for (i = 0; i < n; i++) {
        void *p = *(void **)(*(int *)(self + 0x1c) + i * 4);
        if (p != 0)
            (*(void (**)(void *))(*(char **)p + 0x2c))(p);
    }
    return 1.0f;
}
