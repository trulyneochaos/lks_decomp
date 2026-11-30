// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_802F06B8(void *param_1)
{
    return *(unsigned char *)((char *)param_1 + 0xc8);
}

void fn_802F06C0(void *param_1, unsigned char param_2)
{
    *(unsigned char *)((char *)param_1 + 0xc8) = param_2;
}

