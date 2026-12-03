// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class CItem {
public:
    unsigned int pad[0x24];
    int unk90;
    unsigned int pad2[0x20];
    int unk10;
};
typedef void (CItem::*PMF)();
struct PMFTable {
    PMF m[4];
};
extern PMFTable lbl_80475E1C;
extern "C" void fn_8019DFC8(void *object);

extern "C" int fn_802225E4(CItem *self)
{
    if (self->unk90 != 0) {
        fn_8019DFC8(self);
        self->unk90 = 0;
    }
    PMFTable tbl = lbl_80475E1C;
    (self->*tbl.m[self->unk10])();
    return self->unk10;
}
