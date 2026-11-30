#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};

extern "C" unsigned long fn_8014A978(void);
extern "C" int fn_8014B214(char *, short);
extern "C" void fn_80149340(int, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8014F48C(char *self)
{
    unsigned long a;
    int x;

    if (*(void **)(self + 4) == 0)
        return;
    a = fn_8014A978();
    x = fn_8014B214((char *)a, ((Obj *)*(void **)(self + 4))->v2());
    if (x != 0)
        fn_80149340(x, 0);
}
