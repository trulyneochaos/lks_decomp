// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
int fn_80079CF8(void *, int, int);
int fn_8005FE94(int);
int fn_80181F60(int, int);
int fn_8019BAA0(void);
int fn_8019E2DC(void);
void fn_800E34C4(int);
void fn_802D89BC(void);
void fn_802D89C8(void);
void fn_8015FEE0(void);
void fn_80160164(void);
void fn_801B4544(void);
void fn_801B6270(void);
int fn_801AFE3C(void);
void fn_8019C0B4(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800E5EC0(int *self)
{
    int ready = 0;

    if (fn_80079CF8(lbl_804D8578, 0, 9) != 0) {
        fn_8019BAA0();
        fn_8019E2DC();
        fn_802D89BC();
        fn_802D89C8();
        fn_8015FEE0();
        fn_80160164();
        fn_801B4544();
        fn_801B6270();
        fn_800E34C4(0);
        return 0;
    }
    if (fn_80079CF8(lbl_804D8578, 0, 6) == 0)
        goto out;
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0)
        goto out;
    ready = 1;
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 3) != 0)
        ready = 0;
    fn_8019BAA0();
    if (fn_8019E2DC() != 0)
        ready = 0;
    if (ready == 0)
        goto out;
    fn_8019BAA0();
    if (fn_8019BAA0() == 0)
        goto out;
    fn_800E34C4(self[0] + 0x24a4);
    fn_802D89BC();
    fn_802D89C8();
    fn_8015FEE0();
    fn_80160164();
    fn_801B4544();
    fn_801B6270();
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0x13) != 0) {
        if (fn_801AFE3C() != 0) {
            fn_8019BAA0();
            fn_8019C0B4(fn_8019BAA0(), 0x50);
        }
    } else {
        fn_8019C0B4(fn_8019BAA0(), 0);
    }
    return 2;
out:
    return 0;
}
