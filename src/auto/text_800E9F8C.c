// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_800E9F8C(unsigned int* p, unsigned int i) {
    if (*p <= i) return 0;
    return (char*)p + i * 0x60 + 0x10;
}
