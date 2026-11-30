// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
int fn_8014ECF0(unsigned int x) {
    if (x >= 0x64 && x <= 0x7d && x != 0x74) return 1;
    return 0;
}

#pragma global_optimizer off
int fn_8014ED18(unsigned int x) {
    if (x >= 0x27 && x <= 0x2a) return 1;
    return 0;
}
int fn_8014ED38(unsigned int x) {
    if (x >= 7 && x <= 13) return 1;
    return 0;
}
#pragma global_optimizer reset
