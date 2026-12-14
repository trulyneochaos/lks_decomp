// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Obj414 {
    char pad0[0x110];
    int (*v110)(Obj414 *);
    char pad1[0x28c - 0x114];
    Obj414 *p28c;
    int (*v1c)(Obj414 *);
};
struct Interface414 {
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual int v110();
};
extern "C" int fn_8004E370(void *p, int i);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8004E414(Obj414 *self)
{
    int i;
    int ok;

    for (i = 0; i < 4; i++) {
        if (fn_8004E370(self, i) == 0) {
            ok = 0;
            goto done;
        }
    }
    ok = 1;
done:
    if (ok && ((Interface414 *)self)->v110() != 0) {
        Obj414 *p = self->p28c;
        if (p != 0) {
            return ((Interface414 *)p)->v1c();
        }
        return 0;
    }
    return 0;
}
#pragma pop
typedef struct {
    char pad[0x110];
    int (*v110)(void *);
} Vtbl;
