#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual int v34();
};

extern "C" VObj *fn_8005843C(int, int);
extern "C" int fn_8012E80C();
extern int lbl_80557568;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800D40E8(int self)
{
    VObj *o = fn_8005843C(lbl_80557568, *(int *)(self + 0x20));
    int r = 0;
    if (o != 0 && fn_8012E80C() != 0 && o->v34() != 0)
        r = 1;
    return r;
}
