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
extern PMFTable lbl_80486B2C;
extern "C" void fn_802E70C4(void);
extern "C" void fn_802E7240(CItem *self);
