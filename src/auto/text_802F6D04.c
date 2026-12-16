// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned long u32;
static inline int IsValidPtrIf(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

#pragma cplusplus on
class Obj802F6D04 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void fn(int i);
    void *p04;
    int pad[4];
    int count;
    void **items;
};
typedef void (*Fn)(char *, int);
extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048869B[];
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_802F6D04(char *self, int nodeId, const char *name, void *pObj)
{
    Obj802F6D04 *o = (Obj802F6D04 *)self;
    int i;
    if (!IsValidPtrIf(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x21b, lbl_8048869B + 0x61, self);
    }
    switch (nodeId) {
    case 0x10001:
        for (i = 0; i < o->count; i++) {
            if (o->items[i] == pObj) {
                o->fn(i);
                break;
            }
        }
        if (i >= o->count) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x230, lbl_8048869B + 0x3d9, name, pObj);
        }
        break;
    case 0x10003:
        if (o->p04 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x236, lbl_8048869B + 0x423);
        }
        o->p04 = 0;
        break;
    case 0x10002:
        if (o->p04 != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x23d, lbl_8048869B + 0x445);
        }
        o->p04 = pObj;
        break;
    default:
        break;
    }
}
