// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Component800CE484 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual int slot1C();
};

class Receiver800CE484 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34(int, int);
};
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

#pragma cplusplus on
extern "C" void fn_800CE484(char *self, int id, Receiver800CE484 *receiver)
{
    Component800CE484 *comp;
    if (*(unsigned char *)(self + 0x18) != 0) {
        switch (id) {
        case 0:
        case 1:
        case 4:
            comp = (Component800CE484 *)(self + 0x20a4);
            if (comp != 0) {
                if (comp->slot1C() != 0) {
                    receiver->slot34(((int *)receiver)[0x39], comp->slot1C());
                }
            }
            break;
        }
    }
}
#pragma cplusplus reset
