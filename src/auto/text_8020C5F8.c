// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020C5F8(void)
{
}

int fn_8020C5FC(unsigned char *p, int i)
{
    if (*(int *)(p + 4) != 0 && i < p[0])
        return *(int *)(p + 4) + i * 0x14;
    return 0;
}

int fn_8020C628(unsigned char *p, unsigned int id)
{
    unsigned char i;

    if (*(int *)(p + 4) != 0) {
        for (i = 0; i < p[0]; i++) {
            int e = *(int *)(p + 4) + i * 0x14;

            if (id == *(short *)(e + 0x10))
                return e;
        }
    }
    return 0;
}

