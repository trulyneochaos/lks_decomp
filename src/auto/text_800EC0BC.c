// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj_800EC0BC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34();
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
    virtual int v60();
    unsigned int field_4;
    char pad_8[0x20c];
    unsigned int field_214;
};
class Child_800EC0BC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800EC0BC(Obj_800EC0BC *self)
{
    Child_800EC0BC *child;
    if (self->field_214 & 0x10000)
        return;
    if (self->v60() > 0)
        return;
    self->field_214 |= 0x10000;
    self->v30();
    child = *(Child_800EC0BC **)((char *)self + 0x10);
    if (child)
        child->v10();
}
#pragma cplusplus reset
