// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class CUnk80174A04 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(bool);
};

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8016FEB0(void *);
extern "C" void *fn_80186BE4();
extern "C" CUnk80174A04 *fn_801870AC(void *, short);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80174A04(char *self, int arg)
{
    if (arg != 2) return 0;
    int id = fn_8016FEB0(self);
    void *manager = fn_80186BE4();
    CUnk80174A04 *obj = fn_801870AC(manager, (short)id);
    if (!obj) return 0;
    obj->v1C(fn_8016FEB0(self + 8) != 0);
    return 1;
}
