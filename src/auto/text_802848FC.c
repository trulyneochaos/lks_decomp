// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80291F08(void);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8028673C(void *, void *, void *);
extern void fn_8028674C(void *);
extern char lbl_8047C130[];
void fn_802848FC(char *param_1, void *param_2, void *param_3)
{
    char *p;
    char *local;
    fn_803A02D0(fn_80291F08() + 0x354);
    p = *(char **)(param_1 + 0x11c);
    if (p == 0) {
        fn_8045BE3C(lbl_8047C130, 0xf5, lbl_8047C130 + 0x77);
    }
    if (param_2 != 0) {
        fn_8028673C(p, param_2, param_3);
        fn_8028674C(p);
    }
    fn_803A03AC(fn_80291F08() + 0x354);
}
