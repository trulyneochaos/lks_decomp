// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8004BDB4(char *dst, const char *src);
void fn_8016D504(char* p, const char *src) {
    fn_8004BDB4(p + 0x10, src);
}

char *fn_8016D50C(const char *p, char *dst)
{
    return fn_8004BDB4(dst, p + 0x10);
}

void fn_8016D51C(char *p)
{
    int count = *(int *)(p + 0x1c);
    if (count > 0) {
        *(int *)(p + 0x1c) = count - 1;
    }
}

int fn_8016D534(char *p)
{
    return *(int *)(p + 0x1c) == 0;
}

int fn_8016D544(int* p) {
    return p[3];
}

int fn_8016D54C(void)
{
    return 0x0;
}

void fn_8016D554(char *p)
{
    p[0] = 0;
    *(int *)(p + 0x4) = -1;
    *(int *)(p + 0x10) = 0;
}

