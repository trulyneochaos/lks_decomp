// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern char *fn_8008FEC8(void *, int);
void fn_800BF664(void)
{
    char *entry = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x66);
    if (entry != 0) {
        entry[0x18] = 2;
    }
}
