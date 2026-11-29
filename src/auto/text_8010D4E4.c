// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct V { char pad[0x20]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
extern "C" void fn_80072A80(void *);
extern "C" void fn_8010D4E4(char *self);

extern "C" void fn_8010D4E4(char *self)
{
    fn_80072A80(self + 0x50);
    ((V *)(self + 0x2c))->v3(0);
    fn_80072A80(self + 0x2c);
    *(int *)(self + 0x14) = 0;
}
