// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
void fn_8012BA98(void *);
#pragma cplusplus on
struct VSub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct VHolder {
    int pad;
    VSub sub;
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800FB108(VHolder *p)
{
    p->sub.v2();
    fn_8012BA98((char *)p + 0x13c);
}
#pragma cplusplus reset
