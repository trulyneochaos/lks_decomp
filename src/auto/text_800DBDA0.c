// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Object800DBDA0 {
public:
    virtual int slot08();
    virtual int slot0C();
    virtual int slot10();
    virtual int slot14();
    virtual int slot18();
    virtual int slot1C();
    virtual int slot20();
};

struct Arg800DBDA0 {
    short a;
    unsigned short c;
    int* items[0x40];
};
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800DBDA0(Object800DBDA0* o, Arg800DBDA0* q) {
    if (o->slot20() == 0x2bf && q->a == *(short*)((char*)o + 0x24) && q->c < 0x40) {
        q->items[q->c] = (int*)o;
        q->c++;
    }
    return 0;
}
