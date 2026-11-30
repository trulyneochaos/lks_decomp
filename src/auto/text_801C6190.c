// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_801C61C8(char *self, char *name, unsigned int idx)
{
    if (idx < 4)
        strcpy(self + idx * 0x30 + 0x488, name);
}
