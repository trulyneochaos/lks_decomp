// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80099334(void);
void fn_8005E170(char *obj, int value)
{
    *(int *)(obj + 0x16bc) = value;
}

int fn_8005E178(char *obj)
{
    return *(int *)(obj + 0x16bc);
}

void fn_8005E180(void)
{
    fn_80099334();
}
