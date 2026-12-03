// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" char *fn_80291F08(void);
extern "C" void fn_803A02D0(void *);
extern "C" void fn_803A03AC(void *);
extern "C" void fn_80279E34(void *, int);
extern "C" void fn_8045BE3C(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];

class Guard80290890 {
public:
    int unk_0x0;
    int unk_0x4;
    static void lock(Guard80290890 *p) { fn_803A02D0(fn_80291F08() + 0x354); }
    static void unlock(Guard80290890 *p) { fn_803A03AC(fn_80291F08() + 0x354); }
    Guard80290890() { lock(this); }
    ~Guard80290890() { unlock(this); }
};
