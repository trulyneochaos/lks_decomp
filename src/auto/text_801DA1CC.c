// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Da1ccObject {
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(float *);
};
#pragma cplusplus reset
extern void fn_80181410(void *, float *);
extern void **lbl_80557778;

#pragma cplusplus on
extern "C" int fn_801DA1CC(void *input)
{
    float values[3];

    ((Da1ccObject **)*lbl_80557778)[4]->v28(values);
    fn_80181410(input, values);
    return 1;
}
#pragma cplusplus reset
