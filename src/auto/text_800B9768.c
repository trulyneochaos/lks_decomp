// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
class Object800B9768 {
public:
    virtual void slot8();
    virtual void slotC();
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
};
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_800B9768(char *self, unsigned int flags)
{
    if (flags & 1) {
        unsigned int i;
        for (i = 0; i < 30; i++) {
            char *p = *(char **)(self + 0x77e4);
            if (p) {
                p += i * 0x6c8;
                if (*(int *)(p + 0x288))
                    ((Object800B9768 *)p)->slot80();
            }
        }
    }
    if (flags & 2) {
        int i;
        for (i = 0; i < 64; i++) {
            char *p = (unsigned int)i >= 64 ? 0 : *(char **)(self + i * 4 + 0x76e4);
            if (p) {
                p += 0xc;
                ((Object800B9768 *)p)->slot80();
            }
        }
    }
    if (flags & 4) {
        char *p = *(char **)(self + 0x77e8);
        if (p)
            ((Object800B9768 *)p)->slot80();
    }
}
#pragma pop
