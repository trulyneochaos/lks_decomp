// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj8014F968 {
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
    virtual void v9();
    virtual void v10(void *);
};
struct Self8014F968 {
    int pad0;
    Obj8014F968 *obj;
};

extern "C" char* fn_80059AB4(void);
extern "C" char* fn_80095E60(char*);
extern "C" void fn_80058E8C(void*, void*);
extern "C" float PSVECSquareDistance(void*, void*);
extern "C" const float lbl_8055A9A8;

extern "C" int fn_8014F968(Self8014F968 *self) {
    char buf[20];
    float vec[3];
    char *r;

    r = fn_80095E60(fn_80059AB4());
    self->obj->v10(buf);
    fn_80058E8C(r, vec);
    return PSVECSquareDistance(vec, buf) < lbl_8055A9A8;
}
