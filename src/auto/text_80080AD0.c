// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Base_80080AD0 {
    char pad[0x20];
};
class C_80080AD0 : public Base_80080AD0 {
public:
    virtual void v08(int);
    virtual void v0C(int);
    virtual void v10(int);
    virtual void v14(int);
};
extern "C" C_80080AD0 *lbl_80557614;

extern "C" void fn_80080AD0(int arg) {
    lbl_80557614->v0C(arg);
}

extern "C" void fn_80080AE8(int arg) {
    lbl_80557614->v14(arg);
}

