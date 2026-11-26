// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80345BE4(float* out) {
    unsigned char* p = (unsigned char*)fn_800AEE70();
    out[0] = *(float*)(p + 0x7864);
    out[1] = *(float*)(p + 0x7868);
    out[2] = *(float*)(p + 0x786c);
}
