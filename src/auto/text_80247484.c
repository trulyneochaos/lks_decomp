// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80247484(char *p, int i)
{
    int idx = *(int *)(p + i * 4 + 0x384);
    char *a = p + i * 0xe0;
    a += idx * 0x70;
    return *(int *)(a + 0x24) == 0;
}
