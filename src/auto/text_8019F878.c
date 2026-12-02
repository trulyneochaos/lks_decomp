// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class CItem {
public:
    unsigned int pad[4];
    int unk10;
};
typedef void (CItem::*PMF)();
struct PMFTable {
    PMF m[4];
};
extern PMFTable lbl_804701D8;
extern "C" void fn_801A2270(void *object);

#pragma push
#pragma optimize_for_size on
extern "C" int fn_8019F878(CItem *self)
{
    if (*(int *)((char *)self + 0x7c) == 0)
        fn_801A2270(self);
    PMFTable tbl = lbl_804701D8;
    (self->*tbl.m[self->unk10])();
    return self->unk10;
}
#pragma pop
