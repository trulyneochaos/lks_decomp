// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
    virtual void v11();
    virtual int v13();
};

extern "C" int fn_800FCC58(void *);
extern "C" void fn_80105128(void *);
extern "C" int fn_800FC470(void *, int, int, int);

extern "C" int fn_800FEF20(char *self, int a, int b, int c)
{
    int res;
    char *p;
    unsigned int i;

    res = fn_800FCC58(self + 0x44);
    i = 0;
    p = *(char **)(self + 4);
    while (i < *(unsigned int *)(self + 8)) {
        if (((Obj *)p)->v13() != 0) {
            fn_80105128(p);
            if (*(int *)(p + 0x9b0) != 0) {
                res = fn_800FC470(*(char **)(p + 0x9b0), a, b, c);
                if (res != 0)
                    break;
            }
        }
        i++;
        p += 0xa54;
    }
    return res;
}
