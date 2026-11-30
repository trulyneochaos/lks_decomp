// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8008D868(unsigned int index, char *object);
extern void fn_8008D7CC(unsigned int index, int flag, char *object);

char *fn_8005FBF8(char *base, unsigned int i)
{
    if (i >= 0x144)
        return 0;
    return base + i * 0x1c4;
}

void fn_8005FC14(char *base, unsigned int i, int flag)
{
    if (i >= 0x1000)
        return;
    fn_8008D7CC(i, flag, base + 0x23c10);
}

int fn_8005FC38(char *base, unsigned int i)
{
    if (i >= 0x1000)
        return 0;
    return fn_8008D868(i, base + 0x23c10);
}

