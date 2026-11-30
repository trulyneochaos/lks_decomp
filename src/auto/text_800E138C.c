// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class ObjE138CA {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5();
    char pad[0x1a8];
    unsigned char flag_1ac;
};
class ObjE138CB {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int);
    char pad[0xac];
    int field_e4;
};

extern "C" void fn_800E138C(ObjE138CA *o, ObjE138CB *p) {
    int r;
    if (o->flag_1ac != 0) {
        r = o->v5();
        if (r != 0) {
            p->v11(p->field_e4, r);
        }
    }
}
