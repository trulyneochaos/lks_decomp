// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct { int pad0; int pad4; int pad8; int padc; int pad10; int pad14; } ObjFE0A8;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern unsigned int fn_800AEE70(void);
extern void *fn_800B3CE4(unsigned int mgr, int id);
extern void *fn_801135FC(void *obj);
extern void *lbl_80473A48[4];
int fn_801FE0A8(char *self)
{
    void *names0[4];
    char buf0[64];
    void *names1[4];
    char buf1[64];
    void *names2[4];
    char buf2[64];
    int id0;
    void *o0;
    int id1;
    void *o1;
    int id2;
    void *o2;
    void *r;

    id0 = *(int *)(self + 0);
    if (id0 == 0) {
        o0 = *(void **)(self + 4);
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80473A48;
        sprintf(buf0, lbl_8049D6D8, names0[id0], names0[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf0);
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        o0 = 0;
    }
    o1 = fn_800B3CE4(fn_800AEE70(), (int)o0);
    if (o1 == 0)
        OSReport(lbl_80473AA8, (int)o0);
    if (o1 == 0)
        return 1;

    id1 = *(int *)(self + 8);
    if (id1 == 2) {
        id2 = *(int *)(self + 0xc);
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, names1[id1], names1[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        id2 = 0;
    }
    o2 = fn_801135FC(o1);
    if (o2 == 0)
        return 1;
    {
        T4 names3;
        char buf3[64];
        void *t;
        void *x;
        id1 = *(int *)(self + 0x10);
        if (id1 == 0) {
            t = *(void **)(self + 0x14);
        } else {
            names3 = *(T4 *)lbl_80473A48;
            sprintf(buf3, lbl_8049D6D8, names3.p[id1], names3.p[1]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf3);
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            t = 0;
        }
        x = fn_800B3CE4(fn_800AEE70(), (int)t);
        if (x == 0)
            OSReport(lbl_80473AA8, (int)t);
        if (x != 0) {
            r = fn_801135FC(x);
        } else {
            r = 0;
        }
        if (((int (*)(void *, void *, int))(*(void ***)o1)[0x68 / 4])(o1, r, id2) != 0)
            return 0;
    }
    return 1;
}
