// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801813B0(void *, float *);
extern void **lbl_80557778;
int fn_801DA184(void *input)
{
    float values[3];
    void **object;

    fn_801813B0(input, values);
    object = ((void *** )*lbl_80557778)[4];
    ((void (**)(void *, float *))*object)[9](object, values);
    return 1;
}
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
