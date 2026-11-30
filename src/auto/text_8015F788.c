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

void fn_8015F7AC(char *p, int v)
{
    if (v < 0) {
        *(unsigned char *)(p + 0x7b19) = 0;
        *(int *)(p + 0x7b1c) = -1;
        return;
    }
    *(int *)(p + 0x7b1c) = v;
    *(unsigned char *)(p + 0x7b19) = 1;
}

int fn_8015F7D8(char *p)
{
    if (*(unsigned int *)(p + 0x7b20) < 0x30) {
        return 1;
    }
    *(int *)(p + 0x7b24) = 0x78;
    return 0;
}

void fn_8015F7FC(char *self)
{
    *(int *)(self + 0x7b20) = *(int *)(self + 0x7b20) + 1;
}

void fn_8015F80C(char *p)
{
    if (*(int *)(p + 0x7b20) == 0) return;
    *(int *)(p + 0x7b20) = *(int *)(p + 0x7b20) - 1;
}

