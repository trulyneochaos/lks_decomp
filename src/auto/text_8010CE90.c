// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C5B8[];
void fn_8010CE90(void **p) {
    p[2] = 0;
    p[1] = 0;
    *(short*)((char*)p + 0xe) = 0;
    *(short*)((char*)p + 0x12) = 0;
    *(short*)((char*)p + 0x10) = 0;
    *(short*)((char*)p + 0xc) = 0;
    p[0] = lbl_8049C5B8;
    *(char*)((char*)p + 0x20) = 0;
    p[9] = 0;
    p[7] = 0;
    p[10] = 0;
}
