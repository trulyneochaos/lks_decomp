// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
void fn_8018461C(int *p)
{
    *p = -1;
    memset(p + 2, 0, 0x20);
    memset(p + 10, 0, 0x24);
    p[1] = -1;
}
