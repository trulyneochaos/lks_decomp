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
    PMF m[7];
};

extern PMFTable lbl_80474EC0;

#pragma push
#pragma optimize_for_size on

extern "C" int fn_80215DE8(CItem* self)
{
    PMFTable tbl = lbl_80474EC0;
    (self->*tbl.m[self->unk10])();
    return self->unk10;
}
#pragma pop
