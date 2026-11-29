// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern char* fn_8008FEC8(char*, int);
extern int fn_800BD84C(char*, int);
int fn_800BD888(int value)
{
    char* entry = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x67);

    if (entry != 0) {
        return fn_800BD84C(entry, value);
    }
    return 0;
}
