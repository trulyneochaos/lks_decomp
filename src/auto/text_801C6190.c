// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_801C6190(char *p, int v, unsigned int i) {
    if (i < 0x20) {
        *(int *)(p + i * 4 + 0x408) = v;
    }
}

void fn_801C61C8(char *self, char *name, unsigned int idx)
{
    if (idx < 4)
        strcpy(self + idx * 0x30 + 0x488, name);
}

void fn_801C6204(char *p, int v, unsigned int i)
{
    if (i < 15) {
        *(int *)(p + i * 4 + 0x548) = v;
    }
}

void fn_801C623C(char *self, int v, unsigned int i)
{
    if (i < 16) {
        *(int *)(self + i * 4 + 0x584) = v;
    }
}

int fn_801C6254(char *p, unsigned int i)
{
    if (i >= 16) {
        return 0;
    }
    return *(int *)(p + i * 4 + 0x584);
}

