// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object80169774 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(int);
    virtual void dummy();
};

extern "C" void fn_80236590(void*, int);

extern "C" void fn_80169774(Object80169774* self, unsigned int mask) {
    if (mask & 1) {
        self->v14(1);
    }
    if (mask & 2) {
        ((Object80169774*)((char*)self + 0xa0))->v14(1);
    }
    if (mask & 4) {
        ((Object80169774*)((char*)self + 0xe0))->v14(1);
    }
    if (mask & 8) {
        fn_80236590((char*)self + 0x38f0, 1);
    }
    *(unsigned int*)((char*)self + 0x8148) |= mask;
}
#pragma cplusplus reset
