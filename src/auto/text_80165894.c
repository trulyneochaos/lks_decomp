#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V80165894 {
public:
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27(); virtual void *s28(); virtual void s29(); virtual void *s30();
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" V80165894 *fn_80165AF4(void *, void *);
extern "C" void fn_80165650(void *, int, int);
extern "C" void fn_80165508(void *, void *, void *);
extern "C" int fn_80165894(void *a, void *b, void *c, void *d)
{
    char buf[0x20];
    V80165894 *o = fn_80165AF4(a, b);

    if (o == 0)
        return 0;
    fn_80165650(buf, *(int *)c, 0);
    fn_80165508(o->s28(), d, buf);
    return 1;
}
