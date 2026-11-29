// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80059AB4(void);
int* fn_8008FEC8(char*, int);
int fn_800D348C(void) {
    int* p = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7f);
    if (p != 0 && (unsigned int)p[0x88 / 4] != 0xFFFFFFFF) return 1;
    return 0;
}
