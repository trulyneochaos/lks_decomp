// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Object80051F18 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void remove(int index);

    char unk04[0xe0];
    int count;
};

extern "C" void fn_80051F18(Object80051F18 *object)
{
    int count;

    while ((count = object->count) != 0) {
        if (count != 0) {
            object->remove(count - 1);
        }
    }
}
