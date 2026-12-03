// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Lock { void *p; };

typedef void (*fnptr)(void *, int);
void fn_8027ACB4(void);
void fn_8045BE3C(char *file, int line, char *msg);
void fn_803A02D0(void *p);
void fn_803A03AC(void *p);
void fn_804537D4(void *a, void *b);
void fn_802806A4(void *a, void *b);
extern char lbl_804AABDC[], lbl_804AABB4[], lbl_804A9F5C[], lbl_804A9F38[];
void fn_8029D124(int *param_1)
{
    int iVar1;
    int *local_8;
    int *p;

    fn_8027ACB4();
    iVar1 = param_1[0x8e];
    if (param_1 == 0) {
        fn_8045BE3C(lbl_804AABDC, 0x9e, lbl_804AABB4);
    }
    p = (int *)(iVar1 + 0x10);
    local_8 = p;
    fn_803A02D0(p);
    if (*(int *)(iVar1 + 4) == 0) {
        fn_803A03AC(local_8);
    } else {
        if (param_1 == 0) {
            fn_8045BE3C(lbl_804A9F5C, 0x233, lbl_804A9F38);
        }
        fn_804537D4((void *)(iVar1 + 4), param_1 + 0x38);
        (*(fnptr *)(*param_1 + 0xc))(param_1, -1);
        fn_802806A4((void *)iVar1, param_1);
        fn_803A03AC(local_8);
    }
}
