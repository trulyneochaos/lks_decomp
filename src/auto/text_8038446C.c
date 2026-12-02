// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj8038446C {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(void *, void *);
    virtual Obj8038446C *v4();
};

extern "C" Obj8038446C *fn_8038446C(Obj8038446C *self, int *arg, void *extra)
{
    void *key = (void *)arg[1];
    Obj8038446C *obj;
    if (key == 0) {
        return 0;
    }
    obj = self->v4();
    if (obj != 0) {
        obj->v3(key, extra);
    }
    return obj;
}
