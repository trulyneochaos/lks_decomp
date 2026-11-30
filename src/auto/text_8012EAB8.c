// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(void *a);
};
struct Holder { char pad[0xc]; Obj o; };
extern "C" int fn_8007C800(Obj *);
