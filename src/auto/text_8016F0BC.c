// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj16F0BCA {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual int v5();
};
class Obj16F0BCB {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int);
    char pad[0xe0];
    int field_e4;
};
class Obj16F0BCC {
public:
    char pad[0x24];
    unsigned char flag_24;
    char pad2[0x4b];
    Obj16F0BCA *sub_70;
};

extern "C" void fn_8016F0BC(Obj16F0BCC *o, Obj16F0BCB *p) {
    if (o->sub_70 != 0 && o->flag_24 != 0) {
        int r;
        if (o->sub_70 != 0) {
            r = o->sub_70->v5();
        } else {
            r = 0;
        }
        p->v11(p->field_e4, r);
    }
}
