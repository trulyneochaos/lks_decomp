// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern volatile int lbl_80557A38;
extern void fn_802323EC(void *);
void fn_802322A8(void) {
    if (lbl_80557A38 != 0) {
        fn_802323EC((void *)lbl_80557A38);
    }
    lbl_80557A38 = 0;
}
