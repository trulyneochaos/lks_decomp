// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V801371CC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual short v7();
};
extern "C" void fn_80148A88(void *);
extern "C" short fn_8014E488(void);

extern "C" int fn_801371CC(void *unused, char *arg)
{
    char *o = *(char **)(arg + 8);

    if ((*(V801371CC **)(o + 0x28))->v7() != 1)
        return 0;
    fn_80148A88(o);
    return fn_8014E488() == *(unsigned short *)(arg + 2);
}
