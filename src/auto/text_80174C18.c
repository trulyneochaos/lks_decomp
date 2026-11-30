// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(void *);
};
extern "C" short fn_8016FEB0(void);
extern "C" void *fn_80186BE4(void);
extern "C" VObj *fn_801870AC(void *, short);
extern "C" void fn_80181410(void *, void *);

extern "C" int fn_80174C18(char *self, int k) {
    char buf[16];
    VObj *o;
    if (k != 4) return 0;
    short id = fn_8016FEB0();
    o = fn_801870AC(fn_80186BE4(), id);
    if (o == 0) return 0;
    o->v10(buf);
    fn_80181410(self + 8, buf);
    return 1;
}
