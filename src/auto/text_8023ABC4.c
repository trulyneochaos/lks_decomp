// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj8023ABC4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28();
};
extern "C" void* fn_8015371C(void);
extern "C" void* fn_80153EB4(void* self, int index);
extern "C" void* fn_8014E8E0(void** arr, int i);
extern void** const lbl_80557800;

extern "C" int fn_8023ABC4(void* p, int index) {
    VObj8023ABC4* o = (VObj8023ABC4*)fn_80153EB4(fn_8015371C(), index);
    void** table = lbl_80557800;
    if (o == 0) {
        return 0;
    }
    return (int)fn_8014E8E0(table, o->v28());
}
