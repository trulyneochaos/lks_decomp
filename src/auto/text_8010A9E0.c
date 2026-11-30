#pragma cplusplus on
struct Base_8010A9E0 {
    char pad[0x20];
};
class V_8010A9E0 : public Base_8010A9E0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8010DAF0(void* p);
extern "C" void fn_8010A9E0(char* self)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int*)(self + 0); i++) {
        fn_8010DAF0(*(char**)(self + 4) + i * 0x140);
    }
    ((V_8010A9E0*)(self + 8))->v3(0);
}
