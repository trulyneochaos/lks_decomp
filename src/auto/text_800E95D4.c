// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9AF8[];
void fn_800E9594(void*, short);
void __destroy_arr(void*, void (*)(void*, short), int, int);
void fn_800E95D4(void) {
    __destroy_arr(lbl_804D9AF8, fn_800E9594, 0xc, 0x3c);
}

extern char lbl_804D9DD8[];
void fn_800E95F0(void) {
    __destroy_arr(lbl_804D9DD8, fn_800E9594, 0xc, 0x3c);
}

