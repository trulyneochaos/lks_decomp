// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_80156F38(void* self);
extern char lbl_80499810[];
class Obj800A2108 {
public:
    virtual void v0();
    virtual void v1();
};

extern "C" int* fn_800A2108(int* self) {
    fn_80156F38(self);
    *(char**)self = lbl_80499810;
    self[6] = (int)(lbl_80499810 + 0x20);
    ((Obj800A2108*)self)->v1();
    return self;
}
