// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

int fn_80050F40(void *);
int fn_8014D0B8(void *);
int fn_800512A4(void *p, int flags)
{
    int v = fn_8014D0B8(*(void **)((char *)p + 0x10));
    int r = 0;

    if (flags & 2) {
        if ((unsigned char)v >= 0x17 && (unsigned char)v <= 0x2a)
            r = (unsigned char)v - 0xf;
    }
    if (flags & 1) {
        if ((unsigned char)(v + 0xff) <= 1)
            r = 7;
        else if ((unsigned char)v == 3)
            r = 4;
        else if (fn_80050F40(p))
            r = 5;
        else if ((unsigned char)v == 0)
            r = 6;
        else if ((unsigned char)v >= 7 && (unsigned char)v <= 0xd)
            r = 0x1f;
        else if ((unsigned char)v == 4)
            r = 0x26;
        else if ((unsigned char)v == 5)
            r = 0x27;
        else if ((unsigned char)v == 0x74)
            r = 0x21;
        else if ((unsigned char)v == 0xe)
            r = 0x28;
        else if ((unsigned char)v == 0xf)
            r = 0x29;
    }
    if (flags & 4) {
        if ((unsigned char)(v + 0xff) <= 1)
            r = 0x24;
        else if ((unsigned char)v == 3)
            r = 0x21;
        else if (fn_80050F40(p))
            r = 0x22;
        else if ((unsigned char)v == 0)
            r = 0x23;
        else if ((unsigned char)v >= 7 && (unsigned char)v <= 0xd)
            r = 0x25;
        else if ((unsigned char)v == 4)
            r = 0x26;
        else if ((unsigned char)v == 5)
            r = 0x27;
        else if ((unsigned char)v == 0x74)
            r = 0x21;
        else if ((unsigned char)v == 0xe)
            r = 0x28;
        else if ((unsigned char)v == 0xf)
            r = 0x29;
    }
    return r;
}
