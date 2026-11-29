// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Da184Object {
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(float *);
};
#pragma cplusplus reset
extern int fn_801813B0(void *, float *);
extern void **lbl_80557778;
#pragma cplusplus on
extern "C" int fn_801DA184(void *input)
{
    float values[3];

    fn_801813B0(input, values);
    ((Da184Object **)*lbl_80557778)[4]->v24(values);
    return 1;
}
#pragma cplusplus reset
