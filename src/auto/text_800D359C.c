// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80059AB4(void);
char* fn_8008FEC8(char*, int);
void fn_800D359C(int flag)
{
    char *p = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x7f);
    if (p != 0) {
        if (flag != 0) {
            p[0x20] = 1;
        } else {
            *(short *)(p + 0x24) = 0;
            p[0x18] = 0;
        }
    }
}
