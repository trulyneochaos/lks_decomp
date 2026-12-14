// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *self, int *cursor);
extern float fn_8013375C(void *self, int *cursor);
#pragma cplusplus on
struct O94 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void s(float);
};
extern "C" O94 *fn_80139EE0(void *p, int a);
#pragma cplusplus reset
int fn_8013D49C(void *self, int key, unsigned int mode)
{
    short id;
    short iv;
    float f;

    if (mode != 2) {
        return -1;
    }
    id = (short)fn_801336B4(self, &key);
    iv = (short)fn_8013375C(self, &key);
    f = (float)iv;
    fn_80139EE0(self, id)->s(f);
    return 0;
}
