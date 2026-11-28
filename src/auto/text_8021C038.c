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

extern PMFTable lbl_804756AC;
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma optimize_for_size on
extern "C" int fn_8021C038(CItem* self)
{
    PMFTable tbl = lbl_804756AC;
    (self->*tbl.m[self->unk10])();
    return self->unk10;
}
#pragma pop
#pragma cplusplus reset
