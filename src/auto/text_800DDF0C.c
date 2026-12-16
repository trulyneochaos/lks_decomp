// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Component800DDF0C {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual int slot1C();
};

class Receiver800DDF0C {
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
extern "C" int fn_8007C0BC(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_800DDF0C(char *self, int id, Receiver800DDF0C *receiver)
{
    if (fn_8007C0BC(self + 0x4c)) {
        switch (id) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
            receiver->slot34(((int *)receiver)[0x39], ((Component800DDF0C *)(self + 0x4c))->slot1C());
            break;
        }
    }
}
