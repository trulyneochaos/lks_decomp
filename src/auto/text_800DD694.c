// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80059AB4(void);
extern int fn_8008FEC8(int, int);
extern void fn_800DD2E8(void *);
extern void fn_800DD800(void *, short, void *);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_8008FBA8(int, void *);
extern void dtor_800DD794(void *, int);

typedef struct {
    char pad[0x80];
} Big;

extern void *getStackPointer(void);

static inline char *stackptr(void)
{
    return (char *)getStackPointer();
}

void fn_800DD694(short id, void *name)
{
    int mgr;
    int r;
    Big buf;
    void *p;

    mgr = fn_80059AB4();
    r = fn_8008FEC8(mgr + 0x164c, 0x2ca);
    if (r != 0) {
        fn_800DD800((void *)r, id, name);
        return;
    }
    fn_800DD2E8(&buf);
    fn_800DD800(&buf, id, name);
    if (*(unsigned char *)(mgr + 0x1680) != 0) {
        p = fn_800733DC(0x80, (void *)(mgr + 0x165c));
        if (p == 0) {
            fn_8007347C(p, (void *)(mgr + 0x165c));
            fn_803C7660(0, 0, 0);
        }
        fn_800DD2E8(&buf);
        if (p != 0) {
            memcpy(p, &buf, 0x80);
        }
        fn_8008FBA8(mgr + 0x164c, p);
    }
    dtor_800DD794(&buf, -1);
}

