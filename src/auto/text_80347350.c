#pragma cplusplus on
struct Base80347350 { char pad[0x9c]; };
class Cls80347350 : public Base80347350 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80068E30(void *, char *);
extern "C" void fn_80068E94(void *, float, float);
extern "C" void fn_80347350(Cls80347350 *self, char *s, float a, float b)
{
    fn_80068E30(self, s);
    fn_80068E94(self, a, b);
    self->v3();
}
