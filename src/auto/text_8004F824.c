// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D0B8(int x);
int fn_8004F824(int p)
{
    int r = 1;
    switch ((unsigned char)fn_8014D0B8(*(int*)(p + 0x10))) {
    case 0x1b:
    case 0x23:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
        r = 0;
        break;
    }
    return r;
}
