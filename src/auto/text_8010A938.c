// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base_8010A938 {
    char pad[0x20];
};
class V_8010A938 : public Base_8010A938 {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int);
};

extern "C" void fn_8010DAF0(void*);
extern "C" void fn_8010DA48(void*);
extern "C" void fn_8010A938(char*);
void fn_8010A938(char* self)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int*)(self + 0); i++) {
        fn_8010DAF0(*(char**)(self + 4) + i * 0x140);
    }
    ((V_8010A938*)(self + 8))->v5(0);
    for (i = 0; i < *(unsigned int*)(self + 0); i++) {
        fn_8010DA48(*(char**)(self + 4) + i * 0x140);
    }
}
