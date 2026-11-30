
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Dispatch800CE970 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int GetType();

    char unk_04[0x28];
    int id;
};

struct Search800CE970 {
    int id;
    unsigned char flag;
};

#pragma cplusplus on
extern "C" int fn_800CE970(Dispatch800CE970* obj, Search800CE970* search)
{
    if (obj->GetType() == 0x71 && search->id == obj->id) {
        search->flag = 1;
    }
    return 0;
}
#pragma cplusplus reset
