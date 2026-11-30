// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_800FB0A4_V {
public:
    virtual void f0();
    virtual void f1();
};
extern "C" void fn_8007BCC8(void*);
extern "C" void fn_8012BA98(void*);
extern "C" char lbl_8049B76C[];
#pragma cplusplus reset

#pragma cplusplus on
extern "C" char* fn_800FB0A4(char* p) {
    *(char**)p = lbl_8049B76C;
    fn_8007BCC8(p + 4);
    fn_8012BA98(p + 0x13c);
    ((Cls_800FB0A4_V*)(p + 4))->f1();
    fn_8012BA98(p + 0x13c);
    return p;
}
#pragma cplusplus reset
