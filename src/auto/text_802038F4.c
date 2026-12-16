// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *p[4]; } NameTbl;
typedef struct { int a, b; } Arg;
typedef struct { char pad[0x2b4]; } Big;

extern NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800C9A8C(void *self);
extern void fn_800C9C98(void *p, int val, unsigned int mode);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern int fn_803C7660(int, int, int);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern int fn_8008FBA8(void *a, void *b);
extern void dtor_800728BC(void *p, int flag);
extern void dtor_8023C924(void *p, int flag);
extern void dtor_801547FC(void *p, int flag);
extern void dtor_8007A154(void *p, int flag);
extern void dtor_800C9B88(void *p, int flag);
extern void dtor_800C9C08(void *p, int flag);
extern void __destroy_arr(void *p, void *dtor, int size, int count);

static inline void namecopy(NameTbl *d, const NameTbl *s)
{
    *(volatile NameTbl *)d = *s;
}

int fn_802038F4(Arg *args)
{
    int m0;
    int m1;
    NameTbl names;
    char buf[0x40];
    char buf2[0x40];
    char *base;
    void *obj;

    if (args[0].a == 0) {
        m0 = args[0].b;
    } else {
        names = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.p[args[0].a], names.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        m0 = 0;
    }
    if (args[1].a == 0) {
        m1 = args[1].b;
    } else {
        names = lbl_80473A48;
        sprintf(buf2, lbl_8049D6D8, names.p[args[1].a], names.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        m1 = 0;
    }
    if (m1 <= 2) {
        Big big;
        fn_800C9A8C(&big);
        fn_800C9C98(&big, m0, m1);
        base = fn_80059AB4();
        if (*(unsigned char *)(base + 0x1680) != 0) {
            obj = fn_800733DC(0x1d00, base + 0x164c + 0x10);
            if (obj == 0) {
                fn_800C9A8C(&big);
            } else {
                fn_8007347C(obj, base + 0x164c + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (obj != 0) {
                memcpy(obj, &big, 0x1d00);
                fn_8008FBA8(base + 0x164c, obj);
            }
        }
        dtor_800728BC((char *)&big + 0x193c, -1);
        __destroy_arr((char *)&big + 0xe0, (void *)dtor_800C9C08, 0x2b4, 9);
        __destroy_arr((char *)&big + 0x20, (void *)dtor_800C9B88, 0x14, 9);
    } else {
        Big big2;
        fn_800CC214(&big2);
        fn_800CC2D0(&big2, m0, m1 - 3);
        base = fn_80059AB4();
        if (*(unsigned char *)(base + 0x1680) != 0) {
            obj = fn_800733DC(0x380, base + 0x164c + 0x10);
            if (obj == 0) {
                fn_800CC214(&big2);
            } else {
                fn_8007347C(obj, base + 0x164c + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (obj != 0) {
                memcpy(obj, &big2, 0x380);
                fn_8008FBA8(base + 0x164c, obj);
            }
        }
        dtor_8023C924((char *)&big2 + 0x334, -1);
        __destroy_arr((char *)&big2 + 0x2e4, (void *)dtor_801547FC, 0x24, 2);
        dtor_8007A154((char *)&big2 + 0x128, 0);
        dtor_800728BC((char *)&big2 + 0x100, -1);
    }
    return 1;
}
