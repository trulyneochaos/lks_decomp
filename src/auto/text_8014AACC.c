// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8014B164();
extern void fn_8014B248(void *, int);
extern void GXDrawDone();
extern void fn_800586E8(int);
extern void fn_80058748(int);
extern void fn_80052174(int);
extern char *fn_80059AB4();
extern void fn_800904A0(char *, int);
extern void *fn_802BE78C();
extern void fn_802BFCE8(void *, int, int);
extern void fn_802BF6A4();
extern void fn_8010EB68();
extern void fn_8010EE74();
extern void fn_80148888(int);
extern void *fn_800AEE70();
extern int fn_800B3FB8(void *, short);
extern int lbl_80557568;
typedef struct Obj2 Obj2;
struct Obj2 {
    void *pad[4];
    short (*fn)(Obj2 *);
};

static short objCall(Obj2 *o)
{
    return o->fn(o);
}
typedef struct Obj1 Obj1;
struct Obj1 {
    char pad[0x28];
    Obj2 *obj;
};

void fn_8014AACC(char *self)
{
    int off;
    unsigned i;
    void *q;
    Obj1 *obj;
    short (*vfn)(Obj2 *);

    fn_8014B164();
    fn_8014B248(self, 4);
    GXDrawDone();
    fn_800586E8(lbl_80557568);
    fn_80058748(lbl_80557568);
    fn_80052174(lbl_80557568);
    fn_800904A0(fn_80059AB4() + 0x164c, 0x2bc);
    fn_800904A0(fn_80059AB4() + 0x164c, 0x2bf);
    fn_802BFCE8(fn_802BE78C(), 1, 1);
    fn_802BE78C();
    fn_802BF6A4();
    fn_8010EB68();
    fn_8010EE74();
    q = fn_800AEE70();
    i = 0;
    off = 0;
    for (; i < *(unsigned *)(self + 0xa48); i++, off += 4) {
        obj = *(Obj1 **)(self + off + 0x534);
        vfn = *(short (**)(Obj2 *))(obj->obj);
        if (fn_800B3FB8(q, objCall(obj->obj)) == 0) {
            fn_80148888(*(int *)(self + off + 0x534));
        }
    }
}
