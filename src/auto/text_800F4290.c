// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;

typedef struct {
    int x, y, z;
} Vec;

typedef struct {
    int id;
    int *names;
} DummyInfo;

extern void OSReport(const char *fmt, ...);
extern void *fn_800728E4(void *heap, int *block, int size, int flag);
extern void fn_800721F4(void *y, void *handle, void *v);
extern void fn_8009AD34(void *p);
extern void fn_8009AFAC(void *p, void *handle);
extern void fn_80102544(void *self, void *a, Vec *v, void *c, int d);
extern void *memset(void *dst, int c, unsigned int n);
extern void fn_8010265C(void *self, void *a, Vec *v, void *c, int d);
extern void sprintf(char *buf, const char *fmt, ...);
extern void fn_80103390(void *self, void *other, void *p);
extern void fn_801048D8(void *a, void *b, void *c, void *d);
extern void fn_8010FCB0(void *p);
extern void fn_8010FCD0(void *dst, void *src, int n);
extern void fn_8010FED0(void *a, void *b, void *c, void *d);
extern void *fn_80104AC8(void *a, void *b, void *c, void *d);
extern void fn_80104BE4(void *a, void *b, void *c);
extern void fn_8010F790(void *p);
extern void *fn_800651A8(void);
extern void *fn_801BB5A8(void);
extern void fn_801BBA58(void *a, int b, int c);
extern int fn_801BB908(void *a, void *b, void *c, int d);
extern void fn_801BB9C0(void *a, int b, void *c, void *d, int e);
extern void *fn_801009C0(void *p);
extern int fn_8005FE94(int a);
extern int fn_80181F60(char *tbl, int id);
extern void fn_800FB748(void *obj, void *name, int flag);
extern void *fn_8005631C(void *mgr, int id);
extern void fn_800A371C(void *obj, void *name, int flag);
extern void fn_800F4FD0(void *a, void *b);
extern int fn_800F4EB0(void *self, int a, int c);
extern void fn_801046FC(void *p);
extern void fn_801047F0(void *p);
extern void *fn_800FB238(void *p);
extern void dtor_8004CD58(void);
extern void __destroy_arr(void *p, void *dtor, int sz, int n);
extern char lbl_80465228[];
extern char lbl_8055A058[];
extern char lbl_8055A05C[];
extern char lbl_8049C090[];
extern char lbl_8046513C[];
extern char lbl_80557568[];

#pragma use_lmw_stmw on

int fn_800F4290(char *self, void *a, void *b, char *info, char *loader)
{
    void *r;
    void *v;
    char *st;
    int i;
    char *p;
    int j;
    char buf[0x40];
    int flag;
    char *str;
    int id;
    void *q;
    int found;
    u16 *nt;
    char *names;
    char *e;
    char *obj;
    int *tbl;
    int f;
    char fbuf[0x20];
    Vec vv;
    int *sz;
    int sz2;

    if (a == 0 || info == 0)
        return 0;
    *(int *)(self + 0x5ac) = *(int *)(info + 4);
    r = (*(void *(*)(char *, int, int))(*(char **)loader + 0x10))(loader, 0x500000, 0);
    if (r == 0) {
        OSReport(lbl_80465228);
    } else {
        fn_800728E4(self + 0x5b4, r, 0x500000, 1);
    }
    v = (*(void *(*)(char *, void *, int))(*(char **)(self + 0x5d4) + 0x10))(self + 0x5b4, b, 0);
    if (v == 0) {
        OSReport(lbl_80465228 + 0x2c);
    }
    fn_800721F4(v, a, b);
    fn_8009AD34(buf);
    fn_8009AFAC(buf, v);
    st = self + 0x5d8;
    if (*(int *)(buf + 4) != 0) {
        int dw = *(int *)(info + 0x70);
        int dh = *(int *)(info + 0x78);
        vv = *(Vec *)0;
        vv.x = (dw - (dw < 0)) >> 1;
        vv.z = (dh - (dh < 0)) >> 1;
        vv.y = 0;
        fn_8010265C(self + 0x5d8, self + 0x5b4, &vv, *(void **)(info + 4), 65535);
        fn_80103390(st, self + 0x5b4, *(void **)(buf + 4));
        *(u8 *)(st + 0x360) = 8;
    }
    if (*(int *)(buf + 0x10) != 0) {
        fn_801048D8(st, *(void **)(buf + 0x10), *(void **)(buf + 0x14), self + 0x102c);
    }
    fn_8010FCB0(self + 0x1054);
    if (*(int *)(buf + 0x18) != 0) {
        fn_8010FCD0(self + 0x1054, self + 0x5b4, 0x20);
    }
    fn_80104AC8(st, *(void **)(buf + 0x18), *(void **)(buf + 0x1c), self + 0x1054);
    if (*(int *)(buf + 0x20) != 0) {
        fn_80104BE4(st, *(void **)(buf + 0x20), *(void **)(buf + 0x24));
    }
    names = (char *)fn_800651A8() + 0x12ac;
    fn_8010FCB0(names);
    if (*(int *)(buf + 0x38) != 0) {
        fn_8010F790(fbuf);
        fn_8010FCD0(names, self + 0x5b4, 2);
        fn_8010FED0(*(void **)(buf + 0x38), names, self + 0x5b4, fbuf);
    }
    q = fn_801BB5A8();
    if (q != 0) {
        fn_801BBA58(q, 1, 0);
    }
    obj = (char *)fn_801BB908(v, b, fbuf, 0x40);
    if (obj != 0) {
        fn_801BB9C0(q, 1, self + 0x5b4, fbuf, 0);
    }
    id = *(int *)(self + 0x5ac);
    if (id == 0x2742 || id == 0x274e) {
        p = (char *)fn_801009C0(st);
        nt = (u16 *)lbl_8055A058;
        if (id == 0x274e) {
            nt = (u16 *)lbl_8055A05C;
        }
        e = (char *)fn_8005FE94(0) + 0x32030;
        found = 0;
        for (i = 0; i < 4; i++) {
            int x = nt[i];
            if (x == -2)
                continue;
            if (x == -1) {
                found = i;
                break;
            }
            if (fn_80181F60(e, x) != 0) {
                found = i;
                break;
            }
        }
        tbl = (int *)lbl_8049C090;
        for (i = 0; i < 4; i++) {
            if (i == found)
                fn_800FB748(p, (void *)tbl[i], 1);
            else
                fn_800FB748(p, (void *)tbl[i], 0);
        }
    }
    if (id - 0x27e9 <= 1) {
        p = (char *)fn_801009C0(st);
        tbl = (int *)lbl_8046513C;
        names = (char *)lbl_80465228;
        q = *(void **)(st + 0x9b0);
        for (j = 0; j < 6; j++) {
            int ok = fn_8005631C(lbl_80557568, tbl[0]) != 0;
            if (ok)
                sprintf(fbuf, names + 0x3c, (void *)tbl[1]);
            if (ok) {
                fn_800FB748(p, (void *)tbl[1], 1);
                fn_800FB748(p, (void *)tbl[2], 0);
                fn_800A371C(q, fbuf, 1);
            } else {
                fn_800FB748(p, (void *)tbl[1], 0);
                fn_800FB748(p, (void *)tbl[2], 1);
                fn_800A371C(q, fbuf, 0);
            }
            tbl += 3;
        }
    }
    fn_800F4FD0(self, self + 0x5b4);
    for (i = 0; i < 0x13; i++)
        fn_800F4EB0(self, i, 0);
    fn_801046FC(st);
    fn_801047F0(st);
    *(u8 *)(st + 0xa1) = (*(u8 *)(st + 0xa1) & ~4) | 4;
    p = (char *)fn_801009C0(st);
    obj = (char *)fn_800FB238(p);
    (*(void (**)(char *, int, int))(*(char **)obj + 0x20))(obj, 0x30001, 0);
    *(int *)(self + 0x5a8) = 2;
    __destroy_arr(buf + 4, dtor_8004CD58, 8, 10);
    return 1;
}
