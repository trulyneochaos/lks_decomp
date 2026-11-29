// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8011FF64 {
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
    virtual void slot54(unsigned short value);
};

extern "C" char *fn_8012D790(void *);
extern "C" unsigned short fn_8012D480(char *);
extern "C" void fn_8011FF64(Object8011FF64 *self, void *arg)
{
    unsigned short value = fn_8012D480(fn_8012D790(arg));
    self->slot54(value);
}
