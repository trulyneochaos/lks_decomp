// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(void *, void *);

void fn_8004E4EC(void *);
void fn_80051630(char *p)
{
    fn_8004E4EC(p + 4);
}

void fn_80051638(void)
{
}

void fn_8005163C(void)
{
}

extern const float lbl_80558624;
float fn_80051640(void)
{
    return lbl_80558624;
}

int fn_80051648(void)
{
    return 0x0;
}

void fn_80051650(void)
{
}

void fn_80051654(void)
{
}

void fn_80051658(void)
{
}

void fn_8005165C(char *p, void *arg)
{
    fn_8004BDB4(arg, p + 0x38c);
}

#pragma cplusplus on

class Object8005166C {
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
};

extern "C" void fn_8005166C(char *p)
{
    ((Object8005166C *)(p + 0x18))->slotA4();
}

extern "C" void fn_8005167C(char *p)
{
    ((Object8005166C *)(p + 0x18))->slotA0();
}

#pragma cplusplus reset

int fn_8004DB88(void *, int);
void fn_8004BDB4(void *, void *);
void fn_8005168C(char *p)
{
    fn_8004DB88(p + 0x344, 0xf00000);
}

int fn_80051698(void)
{
    return 0x1;
}

