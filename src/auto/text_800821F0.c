// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct VT_800821F0;
struct Obj_800821F0 { char pad[0xA04]; VT_800821F0 *vt; };
struct VT_800821F0 { void *s[5]; void (*f)(Obj_800821F0 *); };
struct Base_800821F0 { char pad[0xA04]; };
struct Der_800821F0 : Base_800821F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
#pragma cplusplus reset
#pragma global_optimizer off
void fn_800821F0(int *p)
{
    int *vt = *(int **)((char *)p + 0xA04);
    ((void (*)(int *))vt[5])(p);
}
void fn_80082200(void)
{
}

void fn_80082204(unsigned char* p)
{
    *p = 0;
}
