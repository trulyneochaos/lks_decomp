// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class EventObject {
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

struct EventSearch {
    int id;
    EventObject* result;
};

extern "C" int fn_800DF0C0(EventObject* object, EventSearch* search)
{
    if (object->GetType() == 0x2cd && object->id == search->id) {
        search->result = object;
    }
    return 0;
}
