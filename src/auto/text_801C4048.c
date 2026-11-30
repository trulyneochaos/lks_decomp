// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801C4048(char *self, unsigned int v, unsigned int i)
{
    if (*(unsigned int *)(self + 4) <= i) {
        return 0;
    }
    (*(unsigned int **)(self + 8))[i] = v;
    return 1;
}

void *fn_801C4070(char *self, unsigned int i)
{
    if (*(unsigned int *)(self + 4) <= i) {
        return 0;
    }
    return (*(void ***)(self + 8))[i];
}
