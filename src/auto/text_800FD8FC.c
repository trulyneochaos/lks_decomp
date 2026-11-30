// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct SubBase800FD8FC { char pad[8]; };
class Sub800FD8FC : public SubBase800FD8FC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int n);
};
struct G800FD8FC { char pad[0x164c]; Sub800FD8FC sub; };
extern "C" G800FD8FC *fn_80059AB4();
extern "C" char *fn_800FD3C8(void *p, unsigned int i);

extern "C" void fn_800FD8FC(void *p)
{
    unsigned int i;
    fn_80059AB4()->sub.v4(0x2d0);
    for (i = 0; i < *(unsigned int *)((char *)p + 8); i++) {
        char *o = fn_800FD3C8(p, i);
        if (o != 0) {
            *(int *)(o + 0xa48) = 0;
        }
    }
}
