// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern unsigned int fn_8008FEC8(char *, int);
int fn_800D9DA8(void)
{
    return fn_8008FEC8(fn_80059AB4() + 0x164c, 0x79) != 0;
}
