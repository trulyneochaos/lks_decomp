// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(float f);
};

extern "C" int fn_8016FEB0(void);
extern "C" float fn_8016F998(void* a);
extern "C" int fn_80186BE4(void);
extern "C" VObj* fn_801870AC(int a, short b);

extern "C" int fn_80174E18(char* self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    {
        short s = fn_8016FEB0();
        float f = fn_8016F998(self + 8);
        VObj* o = fn_801870AC(fn_80186BE4(), s);
        if (o == 0) {
            return 0;
        }
        o->vA0(f);
    }
    return 1;
}
