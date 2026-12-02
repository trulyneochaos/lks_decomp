#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Obj802C60BC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual int v6();
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_802C60BC(Obj802C60BC *self, char *arg)
{
    if (*((unsigned char *)self + 0x19) != 0x32) return 0;
    if (self->v6() != 6) return 0;
    if (*(short *)(arg + 2) != *(short *)((char *)self + 0x40)) return 0;
    *arg = 1;
    return 1;
}
