// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma optimize_for_size on
class C212938 {
public:
    char pad[0x10];
    int ret;
    char pad2[0x68];
    int idx;
    int a();
};
typedef int (C212938::*Fn212938)();
struct T212938 { Fn212938 f[8]; };
extern T212938 lbl_80474B20;

extern "C" int fn_80212938(C212938 *self)
{
    T212938 tbl = lbl_80474B20;
    (self->*tbl.f[self->idx])();
    return self->ret;
}
