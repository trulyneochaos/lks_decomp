// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80122974(char *p) {
    *(unsigned short *)(p + 0x16c) &= 0xfffc;
}

int fn_80122984(char *p) {
    return (*(unsigned short *)(p + 0x16c) & 3) != 0;
}

