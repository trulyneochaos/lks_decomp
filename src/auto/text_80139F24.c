// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj80139F24 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8();
};
struct Cls80139F24 { char pad[0x10]; Obj80139F24 *o; };

extern short lbl_8055AA38;
extern void *lbl_80557800;
extern "C" Obj80139F24 *fn_80139EE0(void *, int);
extern "C" void OSReport(const char *, ...);
extern "C" char lbl_80467335[];
extern "C" int fn_8014E8E0(void *, short);
extern "C" int fn_80139F24(Cls80139F24 *self, short id)
{
    void *g;
    Obj80139F24 *o = self->o;
    if (id != lbl_8055AA38) {
        o = fn_80139EE0(self, id);
    }
    if (o == 0) {
        OSReport(lbl_80467335);
        return 0;
    }
    g = lbl_80557800;
    return fn_8014E8E0(g, o->v8());
}
