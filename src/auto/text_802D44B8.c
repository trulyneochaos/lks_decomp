// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned char *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void *lbl_80557568;
extern void *fn_80056288(void *);
extern unsigned int fn_8014D68C(void *, int);
extern unsigned long fn_802CC0A0(void);
extern void fn_802D49EC(void *, void *, int);

extern int fn_802D44B8(int *self, unsigned char *other)
{
    int ok = 1;
    int v1 = 1, v2 = 1, v3 = 1, v4 = 1, v5 = 1, v6 = 1;
    int local[33];
    unsigned char *o;

    if (*(int *)(other + 0x5c) != 0) {
        o = (unsigned char *)fn_80056288(&lbl_80557568);
        if (o != 0 && *(int *)(o + 0x10) != 0) {
            if (fn_8014D68C(*(void **)(o + 0x10), 0) != *(int *)(other + 0x5c))
                ok = 0;
        }
    }
    if (*(int *)(other + 0x60) != 0 || *(int *)(other + 0x64) != 0)
        v1 = 0;
    if (*(int *)(other + 0x68) != 0 || *(int *)(other + 0x6c) != 0)
        v2 = 0;
    if (*(int *)(other + 0x60) != 0) {
        v1 = fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x60));
        if (*(int *)(other + 0x64) != 0 && !fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x64)))
            v1 = 0;
        if (*(int *)(other + 0x64) != 0) {
            v1 = fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x64));
            if (*(int *)(other + 0x60) != 0 && !fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x60)))
                v1 = 0;
        }
    }
    if (*(int *)(other + 0x68) != 0 && fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x68)))
        v2 = 1;
    if (*(int *)(other + 0x6c) != 0 && fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x6c)))
        v2 = 1;
    if (*(int *)(other + 0x70) != 0) {
        v3 = fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x70));
        if (*(int *)(other + 0x74) != 0 && !fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x74)))
            v3 = 0;
        if (*(int *)(other + 0x74) != 0) {
            v3 = fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x74));
            if (*(int *)(other + 0x70) != 0 && !fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x70)))
                v3 = 0;
        }
    }
    if (*(int *)(other + 0x78) != 0 && fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x78)))
        v4 = 0;
    if (*(int *)(other + 0x7c) != 0 && fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)(other + 0x7c)))
        v4 = 0;
    if (*self != 0) {
        fn_802D49EC(local, (char *)fn_802CC0A0() + 0x2b0, *(int *)(self + 1));
        if (*(int *)(other + 0x80) == local[32] || *(int *)(other + 0x80) == local[34])
            v5 = 0;
    }
    if (ok && v1 && v2 && v3 && v4 && v5)
        return 1;
    return 0;
}
