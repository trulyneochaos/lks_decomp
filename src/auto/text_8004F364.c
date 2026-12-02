// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Obj8004F364 {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC(int value);
    virtual void vD0();
    virtual int vD4();
    virtual int vD8();
};
void fn_8004F364(void *self, int delta)
{
    int limit;
    void **vtable = *(void ***)self;
    delta += ((int (*)(void *))vtable[0xd4 / 4])(self);
    vtable = *(void ***)self;
    limit = ((int (*)(void *))vtable[0xd8 / 4])(self);
    if (delta < 0)
        delta = 0;
    else if (limit <= delta)
        delta = limit;
    vtable = *(void ***)self;
    ((void (*)(void *, int))vtable[0xcc / 4])(self, delta);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
