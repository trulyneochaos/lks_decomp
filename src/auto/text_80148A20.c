// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj80148A20 {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};
struct Self80148A20 {
    char pad[0x20];
    int flags;
    int pad24;
    Obj80148A20 *obj;
};
extern "C" void fn_800D63E0(int);
extern "C" void fn_80148974(void *);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80148A20(Self80148A20 *self) {
    if (self->obj) {
        fn_800D63E0(self->obj->v2());
    }
    self->flags |= -1;
    fn_80148974(self);
}
#pragma cplusplus reset
