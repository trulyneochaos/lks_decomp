// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800642E8(void)
{
    return 0x0;
}

int fn_800642F0(void)
{
    return 0x0;
}

void fn_800642F8(char *p, int dec)
{
    if (dec != 0) {
        if (*(int *)(p + 0x9c) == 0) {
            return;
        }
        *(int *)(p + 0x9c) = *(int *)(p + 0x9c) - 1;
        return;
    }
    *(int *)(p + 0x9c) = *(int *)(p + 0x9c) + 1;
}

int fn_80064328(char *p)
{
    return *(unsigned int *)(p + 0x9c) == 0;
}

