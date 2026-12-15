// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x28];
    void *obj;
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
extern short lbl_8055AA38;
extern int fn_802BE954(void *p);
extern int fn_80152C78(void *a, int b, void *c);
extern void *fn_8014A760(void *p, float f);
extern void *fn_8014A2B4(void *p, int a, int b);
extern void *fn_8014A288(void *p, int a, float f);
void *fn_80152D50(char *self, int id, float f)
{
    Entry *entry;
    void *table;
    void *obj;
    void *c;
    int i;
    short v;
    short n;
    int n2;

    if (fn_80152BA0(self) == 0)
        return 0;
    table = fn_8014A978();
    entry = (Entry *)fn_8014B214(table, *(short *)self);
    c = fn_802BEA70();
    obj = fn_8014A680(entry);
    n = (short)fn_802BF6F4(c, obj);
    fn_802BEA70();
    fn_8014A7B8(entry);
    fn_80149060(entry, 0x3f, 1);
    v = *(short *)((char *)c + 0x3e);
    fn_802BED80(obj, (int)v, &i);
    n = lbl_8055AA38;
    for (i = 0; i < n2; i++) {
        int k = (short)fn_802BE954(0);
        if (k > n)
            fn_80152C78(self, k, 0);
    }
    return 0;
}
