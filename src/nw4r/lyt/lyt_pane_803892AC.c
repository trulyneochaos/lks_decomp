// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class DispatchObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual void *slot20(int);
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48(int);
};
#pragma cplusplus reset

#pragma cplusplus on
class DispatchObject2 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(int);
    virtual void slot18(unsigned short, void *);
    virtual void slot1C(unsigned short, void *);
    virtual void *slot20(int);
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48(int, int);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803892AC(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UnbindAllAnimation__Q34nw4r3lyt4PaneFb(DispatchObject2 *object, int arg)
{
    object->slot48(0, arg);
}
#pragma cplusplus reset
