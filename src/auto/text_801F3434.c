// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class C801F3434 {
public:
    virtual unsigned int v40();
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
    virtual void v98(int);
};
#pragma cplusplus reset

void *fn_800AEE70(void);
void *fn_800B4634(void *, int);

#pragma cplusplus on
extern "C" int fn_801F3434(void *param_1, int param_2)
{
    C801F3434 *obj;
    unsigned int i;

    if (param_2 != 0)
        return 0;
    void *mgr = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = (C801F3434 *)fn_800B4634(mgr, i);
        if (obj != 0 && *(unsigned int *)((char *)obj + 0x288) != 0 &&
            obj->v40() == 1000) {
            obj->v98(0x42);
        }
    }
    return 1;
}
#pragma cplusplus reset
