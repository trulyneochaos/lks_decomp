// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct VSub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct VHolder {
    int pad;
    VSub sub;
};
#pragma cplusplus reset
void *fn_8007C188(void *);
#pragma cplusplus on
extern "C" void fn_800FBB5C(VHolder *p)
{
    p->sub.v5();
}
#pragma cplusplus reset
void *fn_800FBB6C(char *p)
{
    return fn_8007C188(p + 4);
}
