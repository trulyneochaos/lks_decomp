// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80081298(char *self)
{
    *(int *)(self + 0x0) = 0;
    *(int *)(self + 0x4) = 0x100000;
    *(int *)(self + 0x8) = 0;
    *(char *)(self + 0xc) = 0;
    *(char *)(self + 0x8c) = 1;
    *(int *)(self + 0x90) = 0;
}

void fn_800812C0(int *p, int a, int b)
{
    p[0] = a;
    p[1] = b;
}
