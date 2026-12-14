// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Obj801759F0 {
public:
    virtual void v08();
    virtual void v0c();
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
    virtual void v3c();
    virtual void v40();
    virtual void v44(void *data);
};

extern "C" short fn_8016FEB0(void);
extern "C" void *fn_80186BE4(void);
extern "C" Obj801759F0 *fn_801870AC(void *, int);
extern "C" void fn_801813B0(void *, void *);

extern "C" int fn_801759F0(char *self, int kind)
{
    unsigned int data[4];
    if (kind != 4)
        return 0;
    short id = fn_8016FEB0();
    Obj801759F0 *obj = fn_801870AC(fn_80186BE4(), id);
    if (!obj)
        return 0;
    fn_801813B0(self + 8, data);
    obj->v44(data);
    return 1;
}
#pragma use_lmw_stmw on
