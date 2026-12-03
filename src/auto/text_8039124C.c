// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class LayoutParts {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual void slot14() = 0;
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void slot17() = 0;
    virtual void slot18() = 0;
    virtual void slot19() = 0;
    virtual void slot20() = 0;
    virtual void slot21() = 0;
    virtual void slot22() = 0;
    virtual unsigned char count() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void slot25() = 0;
    virtual void *first() = 0;
    virtual void *other(unsigned int index) = 0;
};
extern "C" char lbl_8049376C[];
extern "C" void fn_8045BED0(const char *, int, const char *, ...);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8039124C(LayoutParts *self, unsigned int index)
{
    if (index >= self->count()) {
        unsigned char count = self->count();
        fn_8045BED0(lbl_8049376C, 0x363, lbl_8049376C + 0x38d, index, count);
    }
    if (index == 0) {
        return self->first();
    } else {
        return self->other(index - 1);
    }
}
#pragma cplusplus reset
