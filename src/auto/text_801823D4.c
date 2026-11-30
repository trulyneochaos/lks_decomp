// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V801823D4 {
public:
    virtual void v0();
    virtual void v1();
    char pad[0x324 - 4];
    void *h;
};
extern "C" void fn_801B70A4(int);
extern "C" void fn_8007A1F4(void*, int);

extern "C" void fn_801823D4(V801823D4 *o, int a)
{
    int h = *(int *)((char *)o + 0x324);
    if (h != 0) {
        fn_801B70A4(h);
    }
    fn_8007A1F4(o, a);
    o->v1();
}
