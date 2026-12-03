// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90();
    virtual char *v94();
};
#pragma cplusplus reset
extern float lbl_8055864C;
extern void fn_8004BFF4(void *, void *, void *);
extern void fn_8004BFD8(void *, void *, float);
extern void fn_8004BDB4(void *, void *);

typedef char *(*GetFn)(void *);
#pragma global_optimizer off
void fn_8004BF48(int **self, void *arg, float f)
{
    char *obj;
    float b[3];
    float a[3];

    obj = ((char *(*)(void *))(*(int **)self)[0x94 / 4])(self);
    if (obj != 0) {
        *(float *)(obj + 8) = f;
        fn_8004BFF4(a, arg, obj + 0x10);
        fn_8004BFD8(b, a, lbl_8055864C);
        fn_8004BDB4(obj + 0x10, b);
    }
}
#pragma global_optimizer reset
