// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct {
    char pad[0x10];
    int (*fn)(void *);
} VT;
typedef struct {
    VT *vt;
} Obj;
typedef struct {
    char pad[0x28];
    Obj *obj;
} Entry;

extern int fn_80152BA0(void *p);
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *t, int id);
extern void *fn_802BE78C(void);
extern void *fn_8014A680(void *p);
extern int fn_802BF6F4(void *a, void *b);
extern void *fn_802BEA70(void);
extern void *fn_8014A7B8(void *p);
extern void *fn_80149060(void *a, int b, int c);
extern void *fn_802BED80(void *a, int b, void *c);
typedef struct { char pad[0x3e]; short v; } HS;
extern short lbl_8055AA38;
extern int fn_802BE954(void *p);
extern int fn_80152C78(void *a, int b, void *c);
extern void *fn_8014A760(void *p, float f);
extern void *fn_8014A2B4(void *p, int a, int b);
extern void *fn_8014A288(void *p, int a, float f);
int fn_80152D50(char *self, int id, float f)
{
    Entry *entry;
    int a;
    int b;
    int i;
    short n;
    void *obj;
    void *c;
    Entry *e3;
    int k;
    unsigned short cnt;
    void *o2;

    if (fn_80152BA0(self) == 0)
        return 0;
    e3 = (Entry *)fn_8014A978();
    entry = (Entry *)fn_8014B214(e3, *(short *)self);
    c = fn_802BE78C();
    obj = fn_8014A680(entry);
    b = fn_802BF6F4(c, obj);
    c = fn_802BEA70();
    fn_8014A7B8(entry);
    fn_80149060(entry, 0x3f, 1);
    fn_802BED80(obj, 0, &cnt);
    n = lbl_8055AA38;
    for (i = 0; i < cnt; i++) {
        k = fn_802BE954((char *)0 + i * 0x48);
        if (k > n) {
            if (fn_80152C78(self, k, 0) == 0)
                continue;
            i = 0;
            k = n;
        }
        e3 = (Entry *)fn_8014B214(fn_8014A978(), k);
        obj = fn_8014A760(o2, f);
        fn_80149060(obj, 0x3e, 1);
        fn_8014A2B4(obj, 1, 1);
        fn_8014A2B4(obj, 2, 1);
        fn_8014A288(obj, k, f);
    }
    fn_80149060(entry, 0x3e, 0);
    fn_8014A2B4(entry, 1, 0);
    fn_8014A2B4(entry, 2, 0);
    return 1;
}
