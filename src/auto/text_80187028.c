// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Entry870 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void OnStateChanged();
};

#pragma cplusplus off

#ifdef __MWERKS__
extern void *fn_8015371C(void);
extern void fn_80153C54(void *, short);
#endif
#pragma cplusplus on
extern "C" void *fn_8015371C(void);
extern "C" void fn_80153C54(void *, short);
#pragma global_optimizer off
extern "C" void fn_80187028(char *self)
{
    int state;
    int i;
    fn_8015371C();
    for (i = 0, state = 0; i < 0xc0; i++, self += 0xac) {
        fn_80153C54(fn_8015371C(), (short)(i + 0x146));
        *(int *)(self + 0x8c) = state;
        if (state != 0) {
            reinterpret_cast<Entry870 *>(self)->OnStateChanged();
        }
    }
}
#pragma global_optimizer reset
#pragma cplusplus off
