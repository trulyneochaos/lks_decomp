#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C07D4(int param_1) {
    int i;
    for (i = 0; i < 0x200; i++) {
        *(unsigned char *)(param_1 + 0x60 + i) = 0;
    }
}

void fn_801C07F8(int unused, unsigned char *p) {
    int i;
    for (i = 0; i < 0x20; i++) {
        *p++ = 0;
    }
}
