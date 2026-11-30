// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Obj80141F60 {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};

extern "C" int fn_801336B4(void *, int *);
extern "C" char *fn_8014A978(void);
extern "C" int fn_8014B214(char *, int);
extern "C" void fn_8014A2B4(int, int, int);

extern "C" int fn_80141F60(void *self, int a2)
{
    int local = a2;
    int flag = fn_801336B4(self, &local) != 0;
    int v = ((Obj80141F60 *)*(void **)((char *)self + 0x10))->v10();

    fn_8014A2B4(fn_8014B214(fn_8014A978(), (short)v), 2, flag);
    return 0;
}
