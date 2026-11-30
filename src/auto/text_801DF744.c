// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Inner {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual char *v33();
};
struct Outer {
    char pad[0x10];
    Inner *inner;
};
extern Outer **lbl_80557778;
extern const float lbl_80554F98;
extern "C" void fn_801813B0(void *, float *);
extern "C" void fn_800E8FB0(void *, char *, float);
extern "C" void fn_80181410(void *, float *);

extern "C" int fn_801DF744(void *p)
{
    float values[3];

    fn_801813B0((char *)p + 0x18, values);
    fn_800E8FB0(values, (*lbl_80557778)->inner->v33(), lbl_80554F98);
    fn_80181410(p, values);
    return 1;
}
