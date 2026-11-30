#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(unsigned int, int);
};

extern "C" int fn_8004DB88(void *, int);
extern "C" VObj *fn_80050844(void *, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80050AFC(unsigned char *p, unsigned int value)
{
    if (fn_8004DB88(p + 0x344, 0x100) == 0) {
        VObj *obj = fn_80050844(p, 0);
        if (obj != 0) {
            obj->v7C(value, 1);
        }
    }
}
