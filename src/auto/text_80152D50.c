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
extern long long fn_802BF6F4(void *a, void *b);
extern void *fn_802BEA70();
extern void *fn_8014A7B8(void *p);
extern void *fn_80149060(void *a, int b, int c);
extern void *fn_802BED80(void *a, int b, void *c);
typedef struct { char pad[0x3e]; short v; } HS;
extern short lbl_8055AA38;
extern int fn_802BE954(void *p);
extern int fn_80152C78(void *a, int b, int c);
extern void *fn_8014A760(void *p, float f);
extern void *fn_8014A2B4(void *p, int a, int b);
extern void *fn_8014A288(void *p, int a, float f);
int fn_80152D50(char *self, int id, float f)
{
    Entry *entry;
    Entry *prev;
    Entry *e;
    void *b;
    void *list;
    void *c;
    void *o;
    union { long long ll; struct { HS *hi; int lo; } s; } v;
    int i;
    short n;
    int k;
    int id2;
    unsigned short cnt;

    if (fn_80152BA0(self) == 0)
        return 0;
    b = fn_8014A978();
    entry = (Entry *)fn_8014B214(b, *(short *)self);
    c = fn_802BE78C();
    o = fn_8014A680(entry);
    v.ll = fn_802BF6F4(c, o);
    list = fn_802BEA70(v.ll);
    fn_8014A7B8(entry);
    fn_80149060(entry, 0x3f, 1);
    list = fn_802BED80(list, v.s.hi->v, &cnt);
    n = lbl_8055AA38;
    prev = 0;
    for (i = 0; i < cnt; i++, list = (char *)list + 0x48) {
        k = fn_802BE954(list);
        if ((short)k > n && fn_80152C78(self, (short)k, id) != 0) {
            id2 = n;
            if (prev != 0)
                id2 = prev->obj->vt->fn(prev->obj);
            e = (Entry *)fn_8014B214(b, (short)k);
            prev = e;
            fn_8014A760(e, f);
            fn_80149060(e, 0x3e, 1);
            fn_8014A2B4(e, 1, 1);
            fn_8014A2B4(e, 2, 1);
            fn_8014A288(e, (short)id2, f);
        }
    }
    fn_80149060(entry, 0x3e, 0);
    fn_8014A2B4(entry, 1, 0);
    fn_8014A2B4(entry, 2, 0);
    return 1;
}
