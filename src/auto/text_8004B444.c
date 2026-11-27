// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object8004B444 {
public:
    virtual void slot08();
    virtual void slot0C();
};

extern "C" void fn_8004C378(void* p);

extern "C" void fn_8004B444(Object8004B444* p) {
    fn_8004C378(p);
    p->slot0C();
}

#pragma cplusplus reset
