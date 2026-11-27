// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object800E1520 {
public:
    virtual void slot08();
    virtual void slot0C();
};

extern "C" void fn_8007A1F4(void* p);

extern "C" void fn_800E1520(Object800E1520* p) {
    fn_8007A1F4(p);
    p->slot0C();
}
