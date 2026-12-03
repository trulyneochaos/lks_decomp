// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AA3CC[];
extern char lbl_804AA3A8[];
extern char lbl_804AA3FC[];
extern char lbl_804AA3D8[];
extern char *fn_80291F08(void);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_804537D4(void *, int);
extern void fn_8027AF98(int, int);
void fn_80291124(int param_1, int param_2)
{
    int *p = (int *)&param_1;
    fn_803A02D0(fn_80291F08() + 0x354);
    if (param_2 == 0) {
        fn_8045BE3C(lbl_804AA3CC, 0x233, lbl_804AA3A8);
    }
    fn_804537D4((char *)param_1 + 0xc, param_2 + 0xf0);
    fn_803A03AC(fn_80291F08() + 0x354);
    fn_803A02D0(fn_80291F08() + 0x354);
    if (param_2 == 0) {
        fn_8045BE3C(lbl_804AA3FC, 0x233, lbl_804AA3D8);
    }
    fn_804537D4((void *)param_1, param_2 + 0xe8);
    fn_8027AF98(param_2, param_1);
    fn_803A03AC(fn_80291F08() + 0x354);
}
extern char lbl_804AA3CC[];
extern char lbl_804AA3A8[];
extern char lbl_804AA3FC[];
extern char lbl_804AA3D8[];
extern char *fn_80291F08(void);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_804537D4(void *, int);
extern void fn_8027AF98(int, int);

typedef struct {
    char pad[0x50];
    int a;
    int b;
} S;
