// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" char* fn_80291F08(void);
extern "C" void fn_803A02D0(void*);
extern "C" void fn_803A03AC(void*);
extern "C" void fn_8027CDA8(void*);
class Guard802849A4 {
public:
    int unk_0x0;
    int unk_0x4;
    static void lock(Guard802849A4*) { fn_803A02D0(fn_80291F08() + 0x354); }
    static void unlock(Guard802849A4*) { fn_803A03AC(fn_80291F08() + 0x354); }
    Guard802849A4() { lock(this); }
    ~Guard802849A4() { unlock(this); }
};

extern "C" void fn_80287304(char *self)
{
    Guard802849A4 guard;
    char *p;

    for (p = *(char **)(self + 0xf0); p; p = *(char **)(p + 0xf0))
        fn_8027CDA8(p);
    *(int *)(self + 0xf0) = 0;
}
