// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj_800F0254 {
public:
    virtual void v08();
    virtual void v0C();
};

struct List_800F0254 {
    char unk[0x20098];
    unsigned short count;
    Obj_800F0254 *items[1];
};

extern "C" void *fn_800AEE70(void);
extern "C" void fn_800E9C4C(Obj_800F0254 *);
