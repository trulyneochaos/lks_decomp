// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object801D0A84 {
public:
    virtual short slot08();
    virtual short slot0C();
    virtual short slot10();
    virtual short slot14();
    virtual short slot18();
    virtual short slot1C();
    virtual short slot20();
    virtual short slot24();
};

extern void **lbl_80557778;
extern "C" int fn_8012D060(void *a, void *b, short c);

extern "C" int fn_801D0A84(void *self, void *arg)
{
    short v = ((Object801D0A84 *)*lbl_80557778)->slot24();
    return fn_8012D060(self, arg, v) != 0;
}
