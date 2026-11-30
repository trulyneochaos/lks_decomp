#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_805590EC;
extern const float lbl_805590F8;
void fn_8009945C(char* self, float value) {
    *(*(float**)(self + 4)) = value;
    while (*(*(float**)(self + 4)) < lbl_805590F8) {
        *(*(float**)(self + 4)) += lbl_805590EC;
    }
    while (lbl_805590EC < *(*(float**)(self + 4))) {
        *(*(float**)(self + 4)) -= lbl_805590EC;
    }
}

int fn_800994B4(int** self) {
    return **self;
}
