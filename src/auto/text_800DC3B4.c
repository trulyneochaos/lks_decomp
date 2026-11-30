// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Object800DC3B4 {
public:
    virtual int slot08();
    virtual int slot0C();
    virtual int slot10();
    virtual int slot14();
    virtual int slot18();
    virtual int slot1C();
    virtual int slot20();
};
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800DC3B4(Object800DC3B4* p, short* q) {
    if (p->slot20() == 0x83 && *q == *(short*)((char*)p + 0x3c)) {
        q[1] = q[1] + 1;
    }
    return 0;
}
