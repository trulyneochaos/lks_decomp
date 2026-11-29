// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F7DB0(unsigned char *object, const volatile unsigned char *value)
{
    unsigned char a = value[0];
    unsigned char b = value[1];
    unsigned char c = value[2];
    unsigned char d = value[3];

    object[0x13FC] = a;
    object[0x13FD] = b;
    object[0x13FE] = c;
    object[0x13FF] = d;
}
