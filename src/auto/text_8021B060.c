// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80190C30(void *);
int fn_8021B060(void *self, unsigned int value)
{
    switch (fn_80190C30((char *)self + 0x18)) {
    case 0:
        if (value > 0x32)
            value = 0x32;
        break;
    case 1:
        if (value > 0x64)
            value = 0x64;
        break;
    case 2:
        if (value > 0x64)
            value = 0x64;
        break;
    case 3:
        if (value > 0x64)
            value = 0x64;
        break;
    }
    return value;
}
