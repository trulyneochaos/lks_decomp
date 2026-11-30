#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Disp_80113960 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual int v20(int a, int b);
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34();
};

extern "C" int fn_80113960(Disp_80113960* self, int a, int b)
{
    if (self->v34() != 0) {
        Disp_80113960* o = *(Disp_80113960**)((char*)self + 0x540);
        return o->v20(a, b);
    }
    return 0;
}
