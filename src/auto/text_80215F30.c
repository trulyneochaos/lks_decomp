// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BD27C(void);
extern int fn_801A6500(void);
extern void fn_802EE2D8(void);
extern void fn_802EE354(void);
extern void fn_80059AB4(void);
extern int fn_802158C0(void);
extern void fn_80065038(int, int, int, int);
extern void fn_80065020(int, int, int);
extern void fn_8019DF98(void);
extern float lbl_8055C250;
extern void fn_801B2C7C(int, int, float);
extern int fn_80065030(int);
extern void fn_8019BAA0(void);
extern void fn_8019DCC0(void);
extern void fn_8005DEB4(void);
void fn_80215F30(int param_1)
{
    int iVar1;
    int uVar2;

    fn_801BD27C();
    iVar1 = fn_801A6500();
    if (iVar1 != 0) {
        fn_802EE2D8();
        fn_802EE354();
        if (*(int *)(param_1 + 0x10) == 3) {
            fn_80059AB4();
            uVar2 = fn_802158C0();
            fn_80065038(uVar2, 0, 0, 0);
            fn_80059AB4();
            uVar2 = fn_802158C0();
            fn_80065020(uVar2, 0x14, -1);
            *(int *)(param_1 + 0x10) = 4;
            fn_8019DF98();
            fn_801B2C7C(0, 0, lbl_8055C250);
        } else {
            fn_80059AB4();
            uVar2 = fn_802158C0();
            iVar1 = fn_80065030(uVar2);
            if (iVar1 != 0) {
                *(int *)(param_1 + 0x10) = 1;
                fn_8019BAA0();
                fn_8019DCC0();
                fn_80059AB4();
                fn_8005DEB4();
            }
        }
    }
}
