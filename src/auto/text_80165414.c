#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V80165414 {
public:
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void *s15(void *, int);
};
extern "C" V80165414 *fn_80165AF4(void *, void *);
extern "C" void fn_80165494(void *, void *);
extern "C" void fn_80165508(void *, unsigned int, void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80165414(void *a, void *b, unsigned int c, void *d)
{
    char buf[0x28];
    V80165414 *o = fn_80165AF4(a, b);
    if (o == 0)
        return 0;
    fn_80165494(buf, d);
    fn_80165508(o->s15(b, 1), (unsigned char)c, buf);
    return 1;
}
