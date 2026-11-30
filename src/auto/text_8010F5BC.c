// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void *fn_8010F5BC(char *self, unsigned int value)
{
    int i;

    if (value == 0) {
        return 0;
    }
    for (i = 0; i < 0x40; i++) {
        char *p = self + i * 0x40;
        if (value == *(unsigned int *)(p + 0x64)) {
            return p + 0x34;
        }
    }
    return 0;
}
#pragma global_optimizer off
int fn_8010F600(int unused, char *a, char *b)
{
    int r;

    if (a == 0 || b == 0) {
        return -1;
    }
    r = 0;
    if (*(short *)(a + 0x16) != *(short *)(b + 0x16)) {
        r = 1;
    }
    return r;
}
#pragma global_optimizer reset
