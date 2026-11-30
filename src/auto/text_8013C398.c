// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj8013C398 {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};
struct Self8013C398 {
    char pad[0x10];
    Obj8013C398 *obj;
};
extern "C" void fn_8013389C(void *, int *, int *);
extern "C" void fn_80139FA4(void *, short, int *);

extern "C" int fn_8013C398(Self8013C398 *self, int arg, unsigned int event) {
    int key;
    int buf[1];
    key = arg;
    if (event != 3) {
        return -1;
    }
    fn_8013389C(self, buf, &key);
    fn_80139FA4(self, self->obj->v2(), buf);
    return 0;
}
