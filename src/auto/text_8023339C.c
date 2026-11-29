// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802CC0A0(void);
extern void *fn_801BD540(void);
extern void fn_80342710(void *, int);
void fn_8023339C(int a, int b) {
    volatile int c = b;
    fn_802CC0A0();
    fn_80342710(fn_801BD540(), c);
}
