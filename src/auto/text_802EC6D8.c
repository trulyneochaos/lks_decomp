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
extern PMFTable lbl_804874EC;
extern void fn_802ECE7C(void *object);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
