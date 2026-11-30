#pragma cplusplus on
#pragma optimize_for_size on

class C217D50 {
public:
    char pad[0x10];
    int unk10;
    char pad2[0x9c];
    int cnt;
};
typedef void (C217D50::*Fn217D50)();
struct T217D50 { Fn217D50 m[12]; };
extern T217D50 lbl_8047515C;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_80217D50(C217D50 *self)
{
    T217D50 tbl = lbl_8047515C;
    (self->*tbl.m[self->unk10])();
    self->cnt++;
    return self->unk10;
}
