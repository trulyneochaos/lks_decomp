// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Cmp80322290 {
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
    virtual float v9();
};

#pragma cplusplus reset

#pragma cplusplus on
static inline int swap_80322290(int *p)
{
    int t = *p;
    *p = 1;
    return t;
}

extern "C" int fn_80322290(Cmp80322290 *a, Cmp80322290 *b)
{
    float fa, fb;
    int x, y;

    x = *(unsigned char *)((char *)a + 0xd1);
    y = *(unsigned char *)((char *)b + 0xd1);
    if (x == y) {
        fb = b->v9();
        fa = a->v9();
        return fa < fb;
    }
    return x < y;
}
#pragma cplusplus reset
