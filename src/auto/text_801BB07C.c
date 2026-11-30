// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B99C;
void fn_801BB07C(char *self, float v) {
    *(float *)(self + 0x1f0) = v;
}

int fn_801BB084(char *self) {
    return lbl_8055B99C <= *(float *)(self + 0x1f0);
}

