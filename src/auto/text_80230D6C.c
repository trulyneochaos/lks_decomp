// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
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

extern "C" PMFTable lbl_80476B38;
#pragma pop
