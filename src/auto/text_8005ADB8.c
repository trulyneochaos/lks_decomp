// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8005ADB8 {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void *out);
};

extern "C" void fn_80059BCC(void *);
extern "C" void fn_800E77B4(void *);
extern const float lbl_80558790;
extern const float lbl_80558794;
extern "C" void fn_8005ADB8(Object8005ADB8 *self)
{
    struct Vec3 { int x, y, z; };
    struct S { Vec3 p; float w; };
    if (self != 0) {
        Vec3 tmp;
        S v;
        self->v5(&tmp);
        v.p = tmp;
        v.w = lbl_80558790;
        fn_80059BCC(&v);
        v.w += lbl_80558794;
        fn_800E77B4(&v);
    }
}
