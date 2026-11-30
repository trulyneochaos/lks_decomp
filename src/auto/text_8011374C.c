// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj11374CA {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5();
};
class Obj11374CC {
public:
    char pad[0x540];
    Obj11374CA *sub_540;
    char pad2[0x38];
    unsigned int flags_57c;
};
class Obj11374CB {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int);
    char pad[0xe0];
    int field_e4;
};

extern "C" void fn_8011374C(Obj11374CC *o, Obj11374CB *p) {
    if (o->flags_57c & 0x10000) {
        int r;
        if (o->sub_540 != 0) {
            r = o->sub_540->v5();
        } else {
            r = 0;
        }
        p->v11(p->field_e4, r);
    }
}
