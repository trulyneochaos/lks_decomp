// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Object800DBFA8 {
public:
    virtual int slot08();
    virtual int slot0C();
    virtual int slot10();
    virtual int slot14();
    virtual int slot18();
    virtual int slot1C();
    virtual int slot20();
};

struct Arg800DBFA8 {
    unsigned short count;
    Object800DBFA8 *items[0x40];
};

extern "C" int fn_800DBFA8(Object800DBFA8* o, Arg800DBFA8* q) {
    if (o->slot20() == 0x2bf) {
        int a = *(int*)((char*)o + 0x20);
        if ((300 <= a && a <= 379) || a == 200) {
            if (q->count < 0x40) {
                q->items[q->count] = o;
                q->count++;
            }
        }
    }
    return 0;
}
