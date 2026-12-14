// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v8b();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8011AE6C(void *self)
{
    VObj *object = *(VObj **)((char *)self + 0xAF0);
    if (object != 0) {
        return object->v10();
    }
    return 0;
}
#pragma cplusplus reset
