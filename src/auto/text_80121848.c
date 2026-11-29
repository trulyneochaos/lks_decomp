// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual int v22();
    char pad[0x284];
    int f288;
    char pad2[0x680 - 0x28c];
    unsigned char f680;
};

extern "C" unsigned char fn_80121848(Obj *o) {
    unsigned char r = o->f680;
    if (o->f288 == 0) {
        r = 0;
    } else if (o->v22() <= 0) {
        r = 0;
    }
    return r;
}
