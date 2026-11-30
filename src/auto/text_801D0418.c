// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class D801D0418 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(void *buf);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8015371C(void);
extern "C" D801D0418 *fn_80153EB4(void *, short);
extern "C" void fn_80181410(void *, void *);
extern unsigned char *lbl_8055797C[2];
extern "C" int fn_801D0418(void *self)
{
    char buf[16];
    D801D0418 *o = fn_80153EB4(fn_8015371C(), *(short *)(lbl_8055797C[1] + 0x1c0));
    if (o) {
        o->v10(buf);
        fn_80181410(self, buf);
    }
    return 1;
}
#pragma cplusplus reset
