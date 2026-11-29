// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int *fn_802CCC98(char *);
void fn_802CCA40(char *self) {
    short v;
    fn_802CCC98(self);
    v = lbl_8055AA38;
    *(int *)(self + 0x2c) = 0;
    *(short *)(self + 0x30) = v;
}
