// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static void set801A6598(char *p, int v);

void fn_801A6590(char *p, int v)
{
    for (;;) {
        *(int *)(p + 0x84) = v;
        return;
    }
}

static void set801A6598(char *p, int v)
{
    *(int *)(p + 4) = v;
}

int fn_801A65A0(int p)
{
    return p + 0x28f8;
}
