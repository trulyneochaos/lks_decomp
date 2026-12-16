// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VTbl {
    char pad[0x18];
    int (*f18)(void *, char *, int, int);
} VTbl;
typedef struct Obj {
    void *field0;
    VTbl *vtbl;
    char pad[4];
    void *fieldc;
} Obj;

extern void *fn_8010EB68(void);
extern void *fn_800651A8(void);
extern void *fn_8014C77C(void);
extern int fn_8014CB7C(char *self, unsigned int mask);
extern void fn_8014CB54(char *self, unsigned int mask, int on);
extern void fn_8014CB94(char *self, unsigned char v);
extern void *fn_800AEE70(void);
extern void fn_800B8B68(void);
extern void fn_80065094(void);
extern void fn_800FD538(void *self);
extern void fn_80066704(void *self);
extern void fn_800FDAB0(void *self, int a);
extern void fn_80066488(void *self, int a);
extern void fn_800FDB78(void *self);
extern int fn_8010DA00(char *buffer);
extern void *fn_8008B3B8(void);
extern void fn_800A225C(void *p);
extern int fn_800A224C(void *p);
extern int fn_8010D9B8(char *buf, short a);
extern char *fn_8010A914(void *self, unsigned int i);
extern void fn_8010D53C(void *self, void *a, int b);
extern void fn_80059AB4(void);
extern void fn_8005E34C(int a, int b);
extern int fn_8014A978(void);
extern void fn_8014AACC(int a);
extern int OSReport(const char *fmt, ...);
extern char lbl_80481C0F[];
extern void CPackFile__CPackFile_2(void *self, void *arg);
extern int CPackFile__GetFileFromPack(void *self, const char *name, void *info);
extern void __dt__9CPackFileFv(void *self, int flag);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" unsigned char fn_802A1F04(char *self)
{
    char *a = (char *)fn_8010EB68() + 4;
    char *b = (char *)fn_800651A8();
    char *c = (char *)fn_8014C77C();
    unsigned char ret = 2;
    char *p;
    char buf[0x40];

    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        *(unsigned char *)(self + 0x28) = fn_8014CB7C(c, 1);
        fn_8014CB54(c, 1, 0);
        if (fn_800AEE70() != 0) {
            fn_800AEE70();
            fn_800B8B68();
            fn_80065094();
            fn_800FD538(b + 4);
            fn_80066704(b);
            fn_800FDAB0(b + 4, -1);
            fn_80066488(b, 0);
            *(unsigned char *)(self + 0x18) = 1;
        }
        break;
    case 1:
        fn_800FDB78(b + 4);
        *(unsigned char *)(self + 0x18) = 4;
        break;
    case 2:
    case 3:
        break;
    case 4: {
        char buf[0x40];
        Obj *o;
        void *obj;
        fn_8010DA00(buf);
        o = (Obj *)fn_8008B3B8();
        obj = (void *)o->vtbl->f18(o, buf, -1, 0x40);
        *(void **)(self + 0x20) = obj;
        if (obj != 0) {
            fn_800A225C(obj);
            *(unsigned char *)(self + 0x18) += 1;
        }
        break;
    }
    case 5:
        if (*(void **)(self + 0x20) != 0) {
            if (*(int *)(*(char **)(self + 0x20) + 0x80) == 3) {
                char pack[0x54];
                char buf[0x40];
                int info[2];
                unsigned int i;
                CPackFile__CPackFile_2(pack, (char *)fn_800A224C(self));
                for (i = 0; i < *(unsigned int *)a; i++) {
                    char *entry;
                    fn_8010D9B8(buf, i);
                    entry = fn_8010A914(a, i);
                    if (CPackFile__GetFileFromPack(pack, buf, info) != 0)
                        fn_8010D53C(entry, (void *)info[0], info[1]);
                }
                *(int *)(*(char **)(self + 0x20) + 0x80) = 4;
                *(unsigned char *)(self + 0x18) = 6;
                __dt__9CPackFileFv(pack, -1);
            }
        }
        break;
    case 6:
        *(unsigned char *)(self + 0x18) = 6;
        OSReport(lbl_80481C0F + 0x1e);
        break;
    case 7:
        fn_80066488(b, 1);
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 0);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    case 8:
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 1);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    case 9:
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 2);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    case 10:
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 3);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    case 11:
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 4);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    case 12:
        fn_80059AB4();
        fn_8005E34C(fn_8014A978(), 5);
        *(unsigned char *)(self + 0x18) += 1;
        break;
    }
    if (a != 0) {
        if (b != 0) {
            fn_8014CB94(c, 0);
            if (*(unsigned char *)(self + 0x28) != 0) {
                fn_8014CB54(c, 1, 1);
                if (fn_8014A978() != 0) {
                    fn_8014AACC(fn_8014A978());
                    return 1;
                }
            }
        }
    }
    return ret;
}
#pragma cplusplus reset
