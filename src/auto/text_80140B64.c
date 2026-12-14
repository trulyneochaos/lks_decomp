// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Owner { virtual void a(); virtual void b(); virtual int getId(); };
struct Slot { int type, value; };
struct Context { int pad[2]; Slot *slots; int unk; Owner *owner; };
#pragma options align=powerpc
union Handle { long long bits; struct { char *ptr; int tag; } data; };
#pragma options align=reset
struct HandlePair { char *ptr; int tag; };
extern "C" {
int fn_801336B4(Context *, int *);
int fn_80133804(Context *, int *);
void *fn_802BE78C();
extern float lbl_8055A898;
void fn_8004CCE0(float *, float, float, float);
long long fn_802BF788(void *, short, int, short);
int fn_802BE85C(void *);
void *fn_8014A978();
void *fn_8014B214(void *, short);
void fn_8014A618(void *, void *);
}

extern "C" int fn_80140B64(Context *ctx, int pos, unsigned count, int mode)
{
    if (count != 3) return 0;
    int a = fn_801336B4(ctx, &pos);
    int b = fn_801336B4(ctx, &pos);
    void *mgr = fn_802BE78C();
    float v[3];
    fn_8004CCE0(v, lbl_8055A898, lbl_8055A898, lbl_8055A898);
    int id = -1;
    Handle h;
    h.bits = fn_802BF788(mgr, a, mode, b);
    char *p = h.data.ptr;
    if (p) id = *(short *)(p + 0x3e);
    if (b == -1 && h.data.ptr && !fn_802BE85C(h.data.ptr)) {
        p = 0;
        id = -1;
    }
    int index = fn_80133804(ctx, &pos);
    Slot *slot = &ctx->slots[index];
    slot->value = id;
    slot->type = 2;
    switch (mode) {
    case -6:
    case -3:
        int key = ctx->owner->getId();
        void *obj = fn_8014B214(fn_8014A978(), key);
        if (p && obj) fn_8014A618(obj, p);
        break;
    }
    return 0;
}
