// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DB440[];
int fn_800FA760(void) {
    int r;
    if (*(int *)(lbl_804DB440 + 0xa0) != 0) r = (int)*(float *)(lbl_804DB440 + 0xdc);
    else r = -1;
    return r;
}
