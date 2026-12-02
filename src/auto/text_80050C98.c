// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Object80050C98 {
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
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9C();
    virtual void slotA0();
    virtual void slotA4();
    virtual void slotA8();
    virtual void slotAC();
    virtual void slotB0();
    virtual void slotB4();
    virtual void slotB8();
    virtual void slotBC();
    virtual void slotC0(short v);
};

extern "C" short lbl_8055AA38;
extern "C" const float lbl_8055868C;
extern "C" const float lbl_80558624;

typedef struct {
    int a;
    int b;
    int c;
} S80050C98;

extern "C" S80050C98 *fn_8004CCE0(float *p, float a, float b, float c);
extern "C" void fn_80050034(void *self, S80050C98 *values);
extern "C" void fn_80050160(char *self, int v);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int fn_80050C98(char *self)
{
    S80050C98 values;
    S80050C98 buf;
    S80050C98 *p;
    ((Object80050C98 *)self)->slotC0(lbl_8055AA38);
    p = fn_8004CCE0((float *)&buf, lbl_8055868C, lbl_80558624, lbl_8055868C);
    memcpy(&values, p, 12);
    fn_80050034(self, &values);
    fn_80050160(self, 2);
    return 1;
}
#pragma cplusplus reset
