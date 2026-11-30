// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_8015F788(char *p)
{
    return *(unsigned char *)(p + 0x7b19);
}

int fn_8015F790(char *p)
{
    if (*(unsigned char *)(p + 0x7b19) != 0) {
        return *(int *)(p + 0x7b1c);
    }
    return -1;
}

