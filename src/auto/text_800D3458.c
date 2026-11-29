// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80059AB4(void);
unsigned int fn_8008FEC8(char *p, int n);
int fn_800D3458(void) {
    return fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7f) != 0;
}
