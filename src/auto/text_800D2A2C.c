// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4();
extern char* fn_8008FEC8(char*, int);
void fn_800D2A2C() { char* r = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7c); if (r != 0) r[0x44] = 1; }
