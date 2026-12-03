// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char *fn_80291F08(void);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void fn_8027A2E4(void *);
extern void fn_80290B8C(char *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_804AA42C[];
extern char lbl_804AA408[];
void fn_80290800(char *self)
{
    char *node;
    char *next;
    fn_803A02D0(fn_80291F08() + 0x354);
    for (node = *(char **)(self + 4); node != self + 4; node = next) {
        next = *(char **)node;
        if (node == 0) {
            fn_8045BE3C(lbl_804AA42C, 0x23d, lbl_804AA408);
        }
        fn_8027A2E4(node - 0xe8);
    }
    fn_80290B8C(self);
    fn_803A03AC(fn_80291F08() + 0x354);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" char *fn_80291F08(void);
extern "C" void fn_803A02D0(void *);
extern "C" void fn_803A03AC(void *);
extern "C" void fn_8027A2E4(void *);
extern "C" void fn_80290B8C(char *);
extern "C" void fn_8045BE3C(const char *, int, const char *, ...);
extern "C" char lbl_804AA42C[];
extern "C" char lbl_804AA408[];

class Guard80290800 {
public:
    int unk_0x0;
    int unk_0x4;
    Guard80290800() { fn_803A02D0(fn_80291F08() + 0x354); }
    ~Guard80290800() { fn_803A03AC(fn_80291F08() + 0x354); }
};
