// snd_StrmSound.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297154.c

extern "C" {
#pragma push
extern unsigned int fn_8027B210(unsigned char *);

extern char lbl_8047EA50[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80293D74(char *, int, int, int, int);
}

namespace {
class Dispatch80297154 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void call();
};
} // namespace

extern "C" void fn_80297154(unsigned char *self, int a1, int a2, int a3)
{
    if (a1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EA50, 0x5a, lbl_8047EA50 + 0x12);
    reinterpret_cast<Dispatch80297154 *>(self)->call();
    fn_80293D74((char *)self + 0x100, a1, a2, a3, fn_8027B210(self));
}
