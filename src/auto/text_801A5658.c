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
    PMF m[5];
};

extern PMFTable lbl_80470B50;
extern "C" void *fn_80198F30(CItem *);
extern "C" void fn_8005631C(void *, int);
extern "C" void fn_802D1370(CItem *);

#pragma push
#pragma optimize_for_size on
extern "C" int fn_801A5658(CItem* self)
{
    void *r = fn_80198F30(self);
    fn_8005631C(r, 1);
    PMFTable tbl = lbl_80470B50;
    (self->*tbl.m[self->unk10])();
    fn_802D1370(self);
    return self->unk10;
}
#pragma pop
