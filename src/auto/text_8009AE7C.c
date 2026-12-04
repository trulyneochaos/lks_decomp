// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct VCallObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8() = 0;
    virtual void v9();
};
#pragma cplusplus reset
void fn_8009AAEC(void *);
#pragma cplusplus on
extern "C" void fn_8009AE7C(VCallObj *p)
{
    p->v8();
}
#pragma cplusplus reset

void fn_8009AE8C(char *p)
{
    fn_8009AAEC(p + 4);
}
