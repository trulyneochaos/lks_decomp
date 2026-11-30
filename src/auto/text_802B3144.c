// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(float *p);
};
struct S { char pad[0xa]; short s; };
extern S *lbl_80557B38;
extern float lbl_8055D358;
extern "C" void *fn_80186BE4();
extern "C" V *fn_801870AC(void *, int);

extern "C" void fn_802B3144(float *p)
{
    V *o = fn_801870AC(fn_80186BE4(), lbl_80557B38->s);
    o->v10(p);
    p[1] = p[1] + lbl_8055D358;
}
