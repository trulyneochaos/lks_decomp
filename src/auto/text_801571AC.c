// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557820;
extern void fn_800826D4(void);
extern void fn_800832B0(void);
void fn_801571AC(void) {
    if (lbl_80557820 != 0) {
        fn_800826D4();
        fn_800832B0();
    }
}
