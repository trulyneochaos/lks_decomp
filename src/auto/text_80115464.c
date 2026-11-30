// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_80115464(char *p)
{
    return *(unsigned char *)(p + 0x334);
}

void fn_8011546C(char *p, unsigned char v)
{
    *(unsigned char *)(p + 0x334) = v;
}

int fn_80115474(char *p)
{
    return *(int *)(p + 0x674);
}

void fn_8011547C(char *p, int v)
{
    *(int *)(p + 0x674) = v;
}

int fn_80115484(char *p, unsigned int v)
{
    return (*(unsigned int *)(p + 0x67c) & v) != 0;
}

void fn_8011549C(char *p, unsigned int v)
{
    *(unsigned int *)(p + 0x67c) |= v;
}

void fn_801154AC(char *p, unsigned int v)
{
    *(unsigned int *)(p + 0x67c) &= ~v;
}

void fn_801154BC(char *p)
{
    *(int *)(p + 0x734) = 0;
}

