#pragma cplusplus on

class Object8024396C {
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

struct Owner8024396C {
    char unk00[0x808];
    Object8024396C *object;
};
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8024396C(Owner8024396C *self)
{
    Object8024396C *object = self->object;
    int count;

    while ((count = object->count) != 0) {
        if (count != 0) {
            object->remove(count - 1);
        }
    }
}
