// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F2B60(void *);
void fn_8021F2C4(char *p)
{
    fn_800F2B60(p + 4);
}

int fn_8021F2CC(char *p)
{
    return *(int *)(p + 0x44) == 2;
}

