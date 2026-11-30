// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj8013D8F8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct Self8013D8F8 {
    char pad[0x10];
    Obj8013D8F8 *obj;
};
extern "C" int fn_801336B4(void *, int *);
extern "C" void fn_8013375C(void *, int *);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8013D8F8(Self8013D8F8 *self, int arg, unsigned int event) {
    int key;
    key = arg;
    if (event != 2) {
        return -1;
    }
    fn_801336B4(self, &key);
    fn_8013375C(self, &key);
    self->obj->v2();
    return 0;
}
#pragma cplusplus reset
