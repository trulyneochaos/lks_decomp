// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern "C" int fn_800FC55C(void *, int, int, char *);

class Part800F4998 {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual int v34();
};

extern "C" int fn_800F4998(char *self, int a, int b, char *c)
{
    if (*(int *)(self + 0xf88) != 0) {
        Part800F4998 *p = (Part800F4998 *)(self + 0x5d8);
        if (p->v34() != 0) {
            if (fn_800FC55C(*(void **)(self + 0xf88), a, b, c) != 0) {
                *(char **)(c + 0x68) = self + 0x5d8;
                return 1;
            }
        }
    }
    return 0;
}
