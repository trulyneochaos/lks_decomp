#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V80175A78 {
public:
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16();
    virtual void s17(void *);
};
extern "C" int fn_8016FEB0(void);
extern "C" void *fn_80186BE4(void);
extern "C" V80175A78 *fn_801870AC(void *, int);
extern "C" void fn_80181410(void *, void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80175A78(char *self, int arg)
{
    char buf[0x10];
    if (arg != 4)
        return 0;
    int id = fn_8016FEB0();
    V80175A78 *o = fn_801870AC(fn_80186BE4(), (short)id);
    if (o == 0)
        return 0;
    o->s17(buf);
    fn_80181410(self + 8, buf);
    return 1;
}
