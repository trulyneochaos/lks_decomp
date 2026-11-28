// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" int fn_803178BC(void* p, int a);
extern "C" int fn_80317904(void* p, int a);

class Obj800E1F1C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(int* a, int* b);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800E1F1C(Obj800E1F1C* self, void* p)
{
    int a = fn_803178BC(p, 0);
    int b = fn_80317904(p, 0);
    self->v94(&a, &b);
}
#pragma cplusplus reset
