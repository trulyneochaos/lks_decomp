// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80154884(void *, void *, void *);
void fn_800E2F54(char *p, unsigned int i, void *a, void *b)
{
    if (i < 2) {
        fn_80154884(p + i * 0x24 + 0x1bc, a, b);
        *(char **)(p + i * 4 + 0x204) = p;
    }
}
