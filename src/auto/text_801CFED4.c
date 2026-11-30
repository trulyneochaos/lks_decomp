// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj801CFED4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(void *);
};
extern "C" Obj801CFED4 *lbl_8055797C;
extern "C" void fn_80181410(void *, void *);
extern "C" void OSReport(const char *, ...);
extern "C" char lbl_80472FC8[];
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801CFED4(void *self)
{
    char buf[16];

    if (lbl_8055797C != 0) {
        lbl_8055797C->v10(buf);
    } else {
        OSReport(lbl_80472FC8 + 0x4a);
    }
    fn_80181410(self, buf);
    return 1;
}
#pragma cplusplus reset
