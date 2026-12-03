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
    virtual void v12();
    virtual void v12b();
    virtual int v13();
};

extern "C" int fn_800A371C(void *, int, void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800FEFD0(char *self, int arg, void *p3_)
{
    char *p;
    unsigned int i;
    unsigned int n;
    int count;

    count = 0;
    i = 0;
    p = *(char **)(self + 4);
    n = *(unsigned int *)(self + 8);
    while (i < n) {
        if (*(void **)(p + 0x9b0) != 0) {
            if (((Obj *)p)->v13() != 0) {
                if (fn_800A371C(*(void **)(p + 0x9b0), arg, p3_) != 0) {
                    count++;
                    i++;
                }
            }
        }
        p += 0xa54;
        i++;
    }
    return count;
}
