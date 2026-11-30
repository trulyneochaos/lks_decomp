// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8014CF58(char *self)
{
    return *(int *)(self + 0xe8);
}

void fn_8014CF60(char *self, short v)
{
    *(short *)(*(char **)(self + 0xe8) + 4) = v;
}

int fn_8014CF6C(char *self)
{
    return *(short *)(*(char **)(self + 0xe8) + 4);
}

void fn_8014CF78(char *self, int v)
{
    **(int **)(self + 0xe8) = v;
}

int fn_8014CF84(char *p)
{
    return **(int **)(p + 0xe8);
}

void fn_8014CF90(int a, short b) { *(short *)(*(int *)(a + 0xe8) + 8) = b; }

int fn_8014CF9C(char *self)
{
    return *(short *)(*(char **)(self + 0xe8) + 8);
}

void fn_8014CFA8(char *self, short v) { *(short *)(*(char **)(self + 0xe8) + 6) = v; }

int fn_8014CFB4(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 6);
}

