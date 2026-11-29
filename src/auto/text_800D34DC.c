// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80059AB4(void);
char* fn_8008FEC8(int, int);
unsigned char fn_800D34DC(void) {
    char* p = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7f);
    if (p != 0) return *(unsigned char*)(p + 0x26);
    return 0;
}
