// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
class VObj { public: virtual void v0(); virtual void v1(); virtual short v2(); virtual void v3(); virtual int v4(); };
struct Self {
    char pad0[4];
    VObj *o;
    char pad1[0x74];
    int a7c;
    int a80;
    int a84;
    char pad2[0x68];
    unsigned char f0;
    char pad3[3];
    char f4[0x14];
};

#pragma cplusplus on
extern "C" void* fn_8014A978();
extern "C" void* fn_8014B214(void*, short);
extern "C" void fn_80148B2C(void*, int, unsigned char);
extern "C" int fn_8014A70C(void*);
extern "C" void fn_8014A728(void*, short);
extern "C" void fn_8014A6F0(void*, short);
extern "C" void fn_80150384(void*, int);
extern "C" void fn_80150E74(Self*, int);
extern "C" void fn_8014F48C(Self*);
extern "C" short lbl_8055AA38;
extern "C" void fn_80150D10(Self* self)
{
    void* ctx;
    void* entry;
    int id;

    if (self->a84 != -1 && self->o != 0) {
        ctx = fn_8014A978();
        entry = fn_8014B214(ctx, (short)self->o->v2());
        if (entry != 0) {
            fn_80148B2C(entry, 4, self->f0);
            id = fn_8014A70C(entry);
            if (fn_8014B214(ctx, id) != 0) {
                fn_8014A728(entry, lbl_8055AA38);
            }
            fn_8014A6F0(entry, lbl_8055AA38);
            fn_80150384(self->f4, 0);
            self->a7c = 0;
            fn_80150E74(self, -1);
            fn_8014F48C(self);
        }
    }
}
