// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V80050604 {
public:
    virtual int f0(); virtual int f1(); virtual int f2(); virtual int f3();
    virtual int f4(); virtual int f5(); virtual int f6(); virtual int f7();
    virtual int f8(); virtual int f9(); virtual int f10(); virtual int f11();
    virtual int f12(); virtual int f13(); virtual int f14(); virtual int f15();
    virtual int f16(); virtual int f17(); virtual int f18(); virtual int f19();
    virtual int f20(); virtual int f21(); virtual int f22(); virtual int f23();
    virtual int f24(); virtual int f25(); virtual int f26(); virtual int f27();
    virtual int f28(); virtual int f29(); virtual int f30(); virtual int f31();
    virtual int f32(); virtual int f33(); virtual int f34(); virtual int f35();
    virtual int f36(); virtual int f37(); virtual int f38(); virtual int f39();
    virtual int f40(); virtual int f41(); virtual int f42(); virtual int f43();
    virtual int f44(); virtual int f45(); virtual int f46(); virtual int f47();
    virtual int f48(); virtual int f49(); virtual int f50(); virtual int f51();
    virtual int f52(); virtual int f53(); virtual int f54(); virtual int f55();
    virtual int f56();
};
extern "C" unsigned char fn_8014D0B8(void *);
extern "C" char *fn_80207C74(void);
extern "C" char *fn_80208F20(char *, int);
extern "C" char *strcpy(char *, const char *);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_80050604(V80050604 *o, char *out)
{
    char *r;
    *(int *)out = o->f56();
    *(int *)(out + 4) = fn_8014D0B8(*(void **)((char *)o + 0x10));
    r = fn_80208F20(fn_80207C74(), (short)*(int *)(out + 4));
    if (r != 0) {
        strcpy(out + 8, r + 0x2c);
    }
}
#pragma cplusplus reset
