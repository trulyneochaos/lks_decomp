// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj8014F390 {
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
struct Self8014F390 {
    int pad0;
    Obj8014F390 *obj;
    char pad8[0x28];
    char vec[0xc];
    float f3c;
};
extern "C" float PSVECSquareDistance(void *, void *);
extern "C" void fn_8004BDB4(void *, void *);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8014F390(Self8014F390 *self) {
    char buf[16];
    if (self->obj) {
        self->obj->v10(buf);
        self->f3c = PSVECSquareDistance(self->vec, buf);
        fn_8004BDB4(self->vec, buf);
    }
}
#pragma cplusplus reset
