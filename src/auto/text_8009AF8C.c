// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_8009AF8C(void* p) {
    return *(void**)((char*)p + 0xc) != 0;
}
#pragma optimize_for_size reset
void* fn_8009AF9C(void* p, int i) {
    return (char*)p + i * 8 + 4;
}

