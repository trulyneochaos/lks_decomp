// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj;
typedef void *(*ObjGetFn)(struct Obj *, int, int);
typedef void *(*ObjGet2Fn)(void *, char *, int, int);
struct ObjVt {
    void *pad[4];
    ObjGetFn get;
    void *pad2[7];
    ObjGet2Fn get2;
};
struct Obj {
    char pad0[0xa0];
    struct ObjVt *vt;
    char pad2[0x5c0];
};


void fn_8029EE30(void *);
extern void *fn_80059AB4(void);
extern void *fn_8005DFDC(void *mgr, char *name);
extern void *fn_800728C0(void *p);
extern int fn_800731B4(void *p);
extern int fn_800728E4(void *p, void *base, int size, int mode);
extern void OSReport(const char *, ...);
extern void *fn_8008B3B8(void);
extern void fn_800A225C(void);
extern void fn_800724AC(void *v);
extern char lbl_80486B71[];
extern char lbl_804AD738[];
static void fail_check(int line, const char *msg, void *a, void *b)
{
    OSReport(msg, lbl_80486B71 + 0x4e, line, lbl_804AD738, a, b);
}

void fn_802E67C8(char *self)
{
    void *mgr;
    void *vt;
    void *(*get)(void *, int, int);
    void *res;
    int arg;

    fn_8029EE30(self);
    *(int *)(self + 0x5c0) = 0;
    *(int *)(self + 0xa4) = 0;
    *(int *)(self + 0xa8) = 0;
    *(unsigned char *)(self + 0x680) = 0;
    *(unsigned char *)(self + 0x681) = 0;
    *(int *)(self + 0x66c) = 0;
    *(int *)(self + 0x670) = 0;
    *(int *)(self + 0x5f8) = 0;
    *(int *)(self + 0x660) = 0;

    mgr = fn_8005DFDC(fn_80059AB4(), lbl_80486B71);
    fn_800728C0(self + 0x80);
    vt = *(void **)((char *)mgr + 0x20);
    get = *(void *(*)(void *, int, int))((char *)vt + 0x10);
    arg = fn_800731B4(mgr);
    res = get(mgr, arg, 0);
    if (fn_800728E4(self + 0x80, res, arg, 2) == 0) {
        OSReport(lbl_80486B71 + 0xe, lbl_80486B71 + 0x4e, 0x3a, lbl_804AD738, arg);
        return;
    }

    vt = *(void **)((char *)fn_8008B3B8() + 8);
    res = (*(void *(*)(void *, char *, int, int))((char *)vt + 0x1c))(vt, lbl_80486B71 + 0x67, -1, 0x40);
    *(void **)(self + 0x66c) = res;
    if (res != 0) {
        fn_800A225C();
    } else {
        OSReport(lbl_80486B71 + 0x8c, lbl_80486B71 + 0x4e, 0x44, lbl_804AD738, lbl_80486B71 + 0x67);
        return;
    }

    vt = *(void **)(self + 0xa0);
    res = (*(void *(*)(void *, int, int))((char *)vt + 0x10))(self + 0x80, 0x100, 0);
    *(void **)(self + 0x668) = res;
    fn_800728C0(self + 0x620);
    if (fn_800728E4(self + 0x620, *(void **)(self + 0x668), 0x100, 2) == 0) {
        OSReport(lbl_80486B71 + 0xce, lbl_80486B71 + 0x4e, 0x4e, lbl_804AD738);
    }

    vt = *(void **)(self + 0xa0);
    res = (*(void *(*)(void *, int, int))((char *)vt + 0x10))(self + 0x80, 0x2000, 0);
    *(void **)(self + 0x664) = res;
    fn_800724AC(self + 0x5c4);
    fn_800724AC(self + 0x5d0);
    *(unsigned char *)(self + 0x674) = 0;
    *(int *)(self + 0x5bc) = 1;
    *(int *)(self + 0x678) = 0;
    *(float *)(self + 0x67c) = 0.0f;
}
