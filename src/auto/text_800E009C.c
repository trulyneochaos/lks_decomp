// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(void *);
void fn_800E009C(char *p)
{
    p[0x19] = 1;
    *(int *)(p + 0x40) = 0;
    *(int *)(p + 0x48) = 0x180000;
}

void fn_800E00B8(void *self) {
    fn_8004BDB4((char *)self + 0x4C);
}
