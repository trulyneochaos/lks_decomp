// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void fn_801C5E34(void *, void *);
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
    virtual void v9(void *);
};

extern "C" void fn_801C6710(V *self)
{
    char buf[0x800];
    memset(buf, 0, 0x800);
    self->v9(buf);
    fn_801C5E34(self, buf);
}
