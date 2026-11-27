// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_8009B2F0 {
public:
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
};
#pragma cplusplus reset

extern char lbl_804995D0[];
void fn_8009B300(void** p) {
    p[1] = 0;
    p[0] = lbl_804995D0;
    p[2] = 0;
}
