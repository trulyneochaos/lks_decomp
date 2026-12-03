#pragma cplusplus on
class CItem {
public:
    unsigned int pad[4];
    int unk10;
};
typedef void (CItem::*PMF)();
struct PMFTable {
    PMF m[2];
};
extern PMFTable lbl_80486B2C;
extern "C" void fn_802E70C4(void);
extern "C" void fn_802E7240(CItem *self);

#pragma push
#pragma optimize_for_size on
extern "C" int fn_802E6AD8(CItem* self)
{
    if (*(unsigned char *)((char *)self + 0x674) != 0) {
        fn_802E70C4();
        *(unsigned char *)((char *)self + 0x674) = 0;
        *(int *)((char *)self + 0x678) = 3;
    }
    fn_802E7240(self);
    PMFTable tbl = lbl_80486B2C;
    (self->*tbl.m[self->unk10])();
    return self->unk10;
}
#pragma pop
