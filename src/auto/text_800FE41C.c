#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class Obj {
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
    virtual void v10();
    virtual int v11();
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80105C68(void *, int);
extern "C" void fn_80105CDC(void *);
extern "C" void fn_800FE41C(char *self, int arg)
{
    char *p;
    unsigned int i;

    i = 0;
    p = *(char **)(self + 4);
    while (i < *(unsigned int *)(self + 8)) {
        if (((Obj *)p)->v11() != 0) {
            fn_80105C68(p, arg);
            fn_80105CDC(p);
        }
        i++;
        p += 0xa54;
    }
}
