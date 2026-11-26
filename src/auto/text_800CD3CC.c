// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800CD3CC(void* p, unsigned short v) {
    *(unsigned short*)((char*)p + 0x20) = v;
}

void fn_800CD3D4(void* p) {
    *(unsigned char*)((char*)p + 0x22) = 1;
}

