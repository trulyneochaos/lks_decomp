// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_8007B4C0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void v33(int* a, int* b);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_803178BC(void* p, int i);
extern "C" int fn_80317904(void* p, int i);
extern "C" void fn_8007B4C0(Cls_8007B4C0* self, void* p) {
    int a;
    int b;
    a = fn_803178BC(p, 0);
    b = fn_80317904(p, 0);
    self->v33(&a, &b);
}
#pragma cplusplus reset
