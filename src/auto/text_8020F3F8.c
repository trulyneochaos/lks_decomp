// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C150;
void fn_8020F3F8(int param_1, float param_2) {
    *(float *)(param_1 + 0x54) = lbl_8055C150 * param_2 + *(float *)(param_1 + 0x3c);
}

void fn_8020F40C(int param_1, float param_2) {
    *(float *)(param_1 + 0x60) = lbl_8055C150 * param_2 + *(float *)(param_1 + 0x48);
}
