// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

extern "C" char *fn_80291F08(void);
extern "C" void fn_803A02D0(void *);
extern "C" void fn_803A03AC(void *);
extern "C" void fn_80279E34(void *, int);
extern "C" void fn_8045BE3C(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];

namespace {
class GuardBase80290890 {
    int reserved;
};

class Guard80290890 : public GuardBase80290890 {
    int reserved;
public:
    Guard80290890();
    ~Guard80290890();
};
inline Guard80290890::Guard80290890() { fn_803A02D0(fn_80291F08() + 0x354); }
inline Guard80290890::~Guard80290890() { fn_803A03AC(fn_80291F08() + 0x354); }
}

extern "C" void fn_80290890(char *self, int arg)
{
    Guard80290890 guard;
    char *p;
    char *end;

    end = self + 4;
    p = *(char **)(self + 4);
    while (p != end) {
        char *cur = p;
        p = *(char **)p;
        if (cur == 0)
            fn_8045BE3C(lbl_804AA42C, 0x23d, lbl_804AA408);
        fn_80279E34(cur - 0xe8, arg);
    }
}
