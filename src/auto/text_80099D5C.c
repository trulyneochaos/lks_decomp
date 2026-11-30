// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
class Object80099D5C {
public:
    virtual void slot08();
    virtual int slot0C();
};
#pragma cplusplus reset

extern void* fn_80083FF0(void*);
extern void fn_8036D360(void*, void (*)(void), void*, void*);
extern void fn_80099DC0(void);

#pragma cplusplus on
extern "C" void fn_80099D5C(Object80099D5C* p, void* a, void* b) {
    if (p->slot0C() != 0) {
        fn_8036D360(fn_80083FF0((char*)p + 0x10), fn_80099DC0, a, b);
    }
}
#pragma cplusplus reset
