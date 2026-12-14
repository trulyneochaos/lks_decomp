// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
struct Obj1649F8 {
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual Obj1649F8 *v3c(int, int);
    virtual void v40();
    virtual void v44();
    virtual void v48(int, int);
};
extern "C" Obj1649F8 *fn_80163E9C(void *);
extern "C" void OSReport(const char *, ...);
extern "C" char lbl_80468528[];
extern "C" char lbl_804A2508[];

#pragma optimize_for_size on
extern "C" int fn_801649F8(char *self, int id)
{
    Obj1649F8 *obj = fn_80163E9C(*(void **)(self + 0x10))->v3c(id, 1);
    if (obj == 0) {
        OSReport(lbl_80468528 + 0x227, lbl_80468528 + 0x2d, 0x182, lbl_804A2508, id,
                 *(int *)(self + 0x14), *(int *)(self + 0xa8));
        return 0;
    }
    obj->v48(0, 1);
    return 1;
}
