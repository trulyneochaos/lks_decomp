// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Object8009B3D8 {
public:
    virtual void slot08();
    virtual int slot0C();
};

extern "C" const char lbl_804615C3[];
extern "C" void OSReport(const char *fmt, ...);
extern "C" char *fn_8009B4B4(Object8009B3D8 *p);

extern "C" int fn_8009B3D8(Object8009B3D8 *p, int value) {
    char *slot;

    if (p->slot0C() != 0)
        return 0;
    slot = fn_8009B4B4(p);
    if (slot == 0) {
        OSReport(lbl_804615C3 + 0x4d);
        return 0;
    }
    *(int *)(slot + 4) = value;
    return 1;
}

#pragma cplusplus reset
