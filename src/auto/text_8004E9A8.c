// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(float);
};
struct Obj { char pad[0x18]; Sub s; };
extern "C" int fn_8007C0BC(Sub *);

extern "C" void fn_8004E9A8(Obj *self, float f)
{
    if (fn_8007C0BC(&self->s)) {
        self->s.v23(f);
    }
}
