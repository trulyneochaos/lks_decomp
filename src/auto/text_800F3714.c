#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BE60[];
extern const float lbl_8055A000;
extern "C" Obj *fn_800F3714(Obj *o)
{
    float *f = (float *)o;

    *(char **)o = lbl_8049BE60;
    f[12] = lbl_8055A000;
    f[13] = lbl_8055A000;
    f[14] = lbl_8055A000;
    f[15] = lbl_8055A000;
    f[16] = lbl_8055A000;
    f[17] = lbl_8055A000;
    f[18] = lbl_8055A000;
    f[19] = lbl_8055A000;
    *(int *)((char *)o + 0x50) = -1;
    o->v2();
    return o;
}
