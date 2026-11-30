// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E0388[];
extern unsigned char lbl_80557AF0;
extern void fn_80291F08(void);
extern void fn_802921D8(void);
extern void fn_8029787C(void);
extern void fn_802981F8(void);
extern void fn_802985FC(char *);
extern void fn_80283ACC(void);
extern void fn_80283C84(void);
extern void fn_8027B900(void);
extern void fn_8027BAC0(void);
extern void fn_8029BAF8(void);
extern void fn_8029BD5C(void);
extern void fn_80277664(void);
extern void fn_802778B4(void);
extern void fn_80272DEC(void);
extern void fn_80272FC4(void);
void fn_80291C84(void) {
    if (lbl_80557AF0 != 0) {
        fn_80291F08();
        fn_802921D8();
        fn_8029787C();
        fn_802981F8();
        fn_802985FC(lbl_804E0388);
        fn_80283ACC();
        fn_80283C84();
        fn_8027B900();
        fn_8027BAC0();
        fn_8029BAF8();
        fn_8029BD5C();
        fn_80277664();
        fn_802778B4();
        fn_80272DEC();
        fn_80272FC4();
        lbl_80557AF0 = 0;
    }
}
