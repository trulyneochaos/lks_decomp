// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80059AB4(void);
short* fn_8008FEC8(char*, int);
void fn_800D351C(short a)
{
    short *p = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7f);
    if (p != 0) {
        p[0x11] = a;
    }
}
