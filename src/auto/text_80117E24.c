// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    virtual int v36();
};
struct Outer {
    char pad[0xc];
    V obj;
    char pad2[0x664];
    int f674;
    char pad3[0xb8];
    unsigned char f730;
};
extern const float lbl_8055A29C;
extern const float lbl_8055A32C;

extern "C" float fn_80117E24(Outer *o)
{
    if (o->obj.v36() == 0 && o->f674 == 0xd) return lbl_8055A29C;
    if (o->f730 != 0) return lbl_8055A29C;
    return lbl_8055A32C;
}
