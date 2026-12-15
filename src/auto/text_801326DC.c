// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct DataObj {
    char pad0[8];
    long long t;
    char pad1[0x1000 - 0x18];
} DataObj;

typedef struct List {
    int count;
    void *vptr;
    char pad1[0x11c - 0x14];
    void (*free)(void *self, void *arg);
} List;

extern unsigned char lbl_8055A808;
extern char lbl_8049F5B0[];
extern void dtor_800728BC(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_801326DC(char *p, int flag)
{
    int started;
    int n;

    if (p == 0)
        return p;
    *(void **)p = lbl_8049F5B0;
    if (*(void **)(p + 0x10) != 0) {
        (*(void (***)(void *)) * (void **)(p + 0x10))[4](*(void **)(p + 0x10));
        (*(void (***)(void *, int)) * (void **)(p + 0x10))[2](*(void **)(p + 0x10), -1);
    }
    (*(void (***)(char *, int)) * (void **)(p + 0x118))[5](p + 0xf8, 0);
    n = lbl_8055A808;
    *(void **)(p + 0x10) = 0;
    *(unsigned short *)(p + 0xc) = 0xffff;
    *(unsigned short *)(p + 0x11c) = 0;
    *(int *)(p + 0x120) = 0;
    *(unsigned char *)(p + 0x124) = 0;
    for (started = 0; started < n; started += 8) {
        *(int *)(p + 0x14 + started * 8) = 0;
    }
    *(int *)(p + 8) = 0;
    dtor_800728BC(p + 0xf8, -1);
    if (flag > 0)
        __dl__FPv(p);
    return p;
}
