// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj801405BC {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(); virtual void s5C(); virtual void s60(); virtual void s64();
    virtual void s68(); virtual void s6C(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7C(); virtual void s80(); virtual void s84();
    virtual void s88(); virtual void s8C(); virtual void s90(); virtual void s94();
    virtual void s98(); virtual void s9C(); virtual void sA0(); virtual void sA4();
    virtual void sA8(); virtual void sAC(); virtual void sB0(); virtual void sB4();
    virtual void sB8(); virtual void sBC(); virtual void sC0(short);
};
extern "C" short fn_801336B4(void *, int *);
extern "C" void fn_8013389C(void *, int *, int *);
extern void *lbl_80557568;
extern "C" void *fn_80056614(void *, int);
extern "C" void fn_8004FEF0(Obj801405BC *, int);
extern "C" void fn_80050160(char *, int);
typedef struct { int a, b, c; } S801405BC;
extern "C" void fn_80050034(void *, S801405BC);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801405BC(Obj801405BC *self, int arg)
{
    int key = arg;
    S801405BC values;
    short index = (short)fn_801336B4(self, &key);
    fn_8013389C(self, (int *)&values, &key);
    Obj801405BC *o = (Obj801405BC *)fn_80056614(lbl_80557568, index);
    if (o != 0) {
        fn_8004FEF0(o, 0);
        fn_80050160((char *)o, 4);
        fn_80050034(o, values);
    }
    return 0;
}
#pragma cplusplus reset
