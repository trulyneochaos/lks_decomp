// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj803214E0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(int);
};

extern "C" void Invalidate__Q34nw4r3g3d8G3DStateFUl(int);
extern "C" void fn_803214E0(char* p) {
    VObj803214E0* o;
    if (*(unsigned int *)(p + 0xf0) & 1) {
        o = *(VObj803214E0**)(p + 0xe8);
        o->v20((int)(p + 0xec));
    } else {
        o = *(VObj803214E0**)(p + 0xe8);
        o->v20(0);
    }
    Invalidate__Q34nw4r3g3d8G3DStateFUl(4);
}
