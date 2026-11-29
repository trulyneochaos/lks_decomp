// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class Object80139FA4 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C(int a);
};

extern "C" Object80139FA4* fn_80139EE0(void);
extern "C" void* fn_8014A978(void);
extern "C" char* fn_8014B214(void* a, int b);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80139FA4(int unused, int b, int c) {
    fn_80139EE0()->slot2C(c);
    char *r = fn_8014B214(fn_8014A978(), b);
    r[0x3ac] = 0;
}
#pragma cplusplus reset
