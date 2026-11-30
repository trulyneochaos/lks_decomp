// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Object800D31DC {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int GetType();

    char unk_04[0x1c];
    int id;
};

struct Search800D31DC {
    int id;
    int count;
};

extern "C" int fn_800D31DC(Object800D31DC* object, Search800D31DC* search)
{
    if (object->GetType() == 0x72 && search->id == object->id) {
        search->count++;
    }
    return 0;
}
