// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BB5A8(void);
extern int fn_801BBD80(void);
int fn_8004FA14(void)
{
    int v;

    fn_801BB5A8();
    v = fn_801BBD80();
    if (v != 0xc && v != 4 && v != 0x2e && v != 8 && v != 0xd)
        return 1;
    return 0;
}
