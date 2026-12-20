// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VBase {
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
    virtual void v10();
    virtual int v13();
};
#pragma cplusplus reset

#ifdef __MWERKS__
extern void fn_80126714(void *p, void *arg);
extern void fn_8009A450(void *p, void *arg);
extern void fn_8009A564(void *p, void *arg);
extern void fn_800F65F8(void *p, void *arg);
#endif
#pragma cplusplus on
extern "C" void fn_80126714(void *p, void *arg);
extern "C" void fn_8009A450(void *p, void *arg);
extern "C" void fn_8009A564(void *p, void *arg);
extern "C" void fn_800F65F8(void *p, void *arg);
#pragma cplusplus on
extern "C" void fn_80100ED8(VBase *self, void *arg)
{
    char *p = (char *)self;
    if (*(unsigned char *)(p + 0xa50) == 0)
        return;
    if (self->v13() == 0)
        return;
    if (*(int *)(p + 0x90) == 0)
        return;
    if (*(unsigned char *)(p + 0xa1) & 1)
        fn_80126714(p + 0xa8, arg);
    if (*(unsigned char *)(p + 0xa1) & 2)
        fn_8009A450(p + 0xb4, arg);
    else if (*(unsigned char *)(p + 0xa1) & 4)
        fn_8009A564(p + 0xb4, arg);
    fn_800F65F8(p + 0x9b8, arg);
}
#pragma cplusplus reset
