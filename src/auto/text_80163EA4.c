// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Obj80163EA4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(int); virtual void v34();
    virtual void v38(int);
};

extern "C" void fn_80163CCC();
extern "C" void fn_80163E18(void *, int);

extern "C" void fn_80163EA4(void *self, int arg, int flag)
{
    if (flag != 0) {
        fn_80163CCC();
    } else {
        (*(Obj80163EA4 **)((char *)self + 0x10))->v38(0);
        (*(Obj80163EA4 **)((char *)self + 0x10))->v30(arg);
    }
    fn_80163E18(self, arg);
}
