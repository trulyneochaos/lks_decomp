// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class V {
public:
    virtual void v0(); virtual void v1(int, int, void *);
};

extern char lbl_804AEFE8[];
extern "C" void dtor_80320314(void *, int);

struct Obj {
    void *vt;
    char pad[0x2884];
    V *sub;
};

extern "C" void *fn_80321714(void *p)
{
    V *o;

    if (p != 0) {
        *(void **)p = lbl_804AEFE8;
        o = *(V **)((char *)p + 0x2888);
        if (o != 0)
            o->v1(0x10003, 0, p);
        dtor_80320314(p, 0);
    }
    return p;
}
