// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8013C81C {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual int slot10();
};

class Object8013C81CSlot78 {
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
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
};

extern "C" int fn_80139EE0(void *p, int a);

#pragma cplusplus reset

#pragma cplusplus on
class Object8013C81C;
class Object8013C81CSlot78;
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int fn_8013C81C(char *self)
{
    Object8013C81C *obj;
    Object8013C81CSlot78 *target;
    int raw;

    obj = *(Object8013C81C **)(self + 0x10);
    raw = obj->slot10();
    target = (Object8013C81CSlot78 *)fn_80139EE0(self, (short)raw);
    target->slot78();
    return 0;
}
#pragma cplusplus reset
