// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80215AAC(char* p) {
    if (*(unsigned int*)(p + 0x127c) == 4) {
        strcpy(p + 0x126c, fn_80215BC0());
        if (++*(unsigned int*)(p + 0x1288) >= *(unsigned int*)(p + 0x128c)) {
            *(unsigned int*)(p + 0x1288) = 0;
        }
    } else {
        strcpy(p + 0x126c, fn_80215BF8());
        if (++*(unsigned int*)(p + 0x1290) >= *(unsigned int*)(p + 0x1294)) {
            *(unsigned int*)(p + 0x1290) = 0;
        }
    }
}
