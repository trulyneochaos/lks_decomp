// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V80165708 {
public:
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void *s15(void *, int);
};
extern "C" V80165708 *fn_80165AF4(void *, void *);
extern "C" void fn_8016534C(void *, void *);
extern "C" void fn_8016578C(void *, void *);
extern "C" void *__dt__Q34nw4r2ut5ColorFv(void *, int);

extern "C" int fn_80165708(void *self, void *key, void *value)
{
    unsigned char buf[4];
    V80165708 *object = fn_80165AF4(self, key);
    if (object == 0) {
        return 0;
    }
    fn_8016534C(buf, value);
    fn_8016578C(object->s15(key, 1), buf);
    __dt__Q34nw4r2ut5ColorFv(buf, -1);
    return 1;
}
