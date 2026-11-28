// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" char* fn_80291F08(void);
extern "C" void fn_803A02D0(void* m);
extern "C" void fn_803A03AC(void* m);
class Lock802849A4 {
public:
    Lock802849A4() { fn_803A02D0(fn_80291F08() + 0x354); }
    ~Lock802849A4() { fn_803A03AC(fn_80291F08() + 0x354); }
};
class Base802849A4 { public: char pad[4]; };
class Obj802849A4 { public: char pad[0xdc]; Base802849A4 base; char pad2[9]; unsigned char unk_0xE9; };
#pragma cplusplus reset
