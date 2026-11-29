// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80080F78(char *self, unsigned int i)
{
    if (*(unsigned int *)(self + 0x2c) <= i) {
        return 0;
    }
    return (*(void ***)(self + 0x30))[i];
}
