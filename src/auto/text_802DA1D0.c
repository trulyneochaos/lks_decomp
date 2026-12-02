// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557BD8;
extern int fn_802D91AC();
extern void fn_802D9A90(int, int);
void fn_802DA1D0(int *self) {
    int *p;
    int i;
    if (self[1] > 0) lbl_80557BD8--;
    p = self;
    for (i = 0; i < self[1]; i++) {
        fn_802D9A90(fn_802D91AC(), p[2]);
        p++;
    }
    self[1] = 0;
}
