#pragma cplusplus on
struct Base { char pad[0xa04]; };
class V : public Base {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern "C" char lbl_804985C0[];
extern "C" void __dl__FPv(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
