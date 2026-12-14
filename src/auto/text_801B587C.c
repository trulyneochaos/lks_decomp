// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
extern const float lbl_8055B920;
void fn_801B587C(char *p) {
    if (fn_80084044(p + 0xd0) != 0) {
        fn_8008404C(p + 0xd0);
        fn_80084128(p + 0xd0);
    }
    *(float *)(p + 0xdc) = lbl_8055B8B0;
    *(float *)(p + 0xe0) = lbl_8055B920;
    *(float *)(p + 0xe4) = lbl_8055B8B0;
    if (fn_80084044(p + 0xe8) != 0) {
        fn_8008404C(p + 0xe8);
        fn_80084128(p + 0xe8);
    }
    *(float *)(p + 0xf8) = lbl_8055B8B0;
    *(float *)(p + 0xfc) = lbl_8055B920;
    *(float *)(p + 0x100) = lbl_8055B8B0;
}
