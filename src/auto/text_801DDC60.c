// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Ddc60Object {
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
};
#pragma cplusplus reset

extern void **lbl_80557778;
int fn_801DDC60(void)
{
    void *object = ((void **)*lbl_80557778)[4];
    void *method = *(void **)object;
    method = ((void **)method)[19];
    ((void (*)(void *))method)(object);
    return 1;
}
