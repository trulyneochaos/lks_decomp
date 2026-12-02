// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CObj80190834 {
public:
    unsigned int pad[4];
    int unk10;
};

typedef void (CObj80190834::*PMF80190834)();

struct PMFTable80190834 {
    PMF80190834 m[5];
};

extern PMFTable80190834 lbl_8046E1FC;
extern "C" void fn_80193150(void *self);
