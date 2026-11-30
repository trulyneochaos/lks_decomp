// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
char *fn_80391804(int param_1, const char *param_2)
{
    return strcpy((char *)(param_1 + 10), param_2);
}

extern char *strcpy(char *, const char *);
void fn_8039180C(char *self, const char *src)
{
    strcpy(self + 0x2a, src);
}

