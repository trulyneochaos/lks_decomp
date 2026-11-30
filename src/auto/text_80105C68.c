// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj_80105C68 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual int v11();
};

extern int lbl_80557800;
extern "C" int fn_80106DE0(char *p);
extern "C" int fn_8014EB68(int, short);
extern "C" void fn_8012B3B0(void *, void *);
extern "C" void fn_80105C68(Obj_80105C68 *o, char *a) {
    if (o->v11() != 0) {
        int v = fn_80106DE0((char *)o + 0xc);
        *(int *)(a + 4) = fn_8014EB68(lbl_80557800, (short)v);
        fn_8012B3B0((char *)o + 0xc0, a);
    }
}
