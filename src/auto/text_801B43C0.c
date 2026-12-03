// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_805578F8;
extern int fn_800683D8(void);
extern int fn_8019E0D0(void);
extern char *fn_80059AB4(void);
extern int fn_80138794(void);
extern int fn_8013997C(void);
extern int fn_800683D8();
int fn_801B43C0(void)
{
    if (lbl_805578F8 == 0) {
        return 0;
    }
    fn_800651A8();
    if (fn_800683D8() == 1U) {
        return 0;
    }
    fn_8019BAA0();
    if (fn_8019E0D0() != 0) {
        return 0;
    }
    if (*(unsigned char *)(fn_80059AB4() + 0x24bc) != 0) {
        return 0;
    }
    if (fn_80138794() != 0) {
        fn_80138794();
        if (fn_8013997C() != 0) {
            return 0;
        }
    }
    if (*(short *)(lbl_805578F8 + 0x11c) == 0) {
        return 1;
    }
    return 0;
}
