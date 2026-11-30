// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8008D868(unsigned int index, char *object);
extern void fn_8008D7CC(unsigned int index, int flag, char *object);
int fn_801682D4(char *p, unsigned int idx)
{
    return fn_8008D868(idx, p + 0xbc5);
}

void fn_801682E4(char *p, unsigned int idx, int flag)
{
    fn_8008D7CC(idx, flag, p + 0xbc5);
}

