// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Object80321420Sub {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
};

class Object80321420 {
public:
    virtual void slot08();
    virtual void slot0C(int, int, Object80321420Sub*);
    char pad[0xe4];
    Object80321420Sub* unkE8;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ZSort__Q34nw4r3g3d7ScnRootFv(Object80321420* p) {
    p->unkE8->slot14();
    p->slot0C(0x10004, 0, p->unkE8);
}
#pragma cplusplus reset
