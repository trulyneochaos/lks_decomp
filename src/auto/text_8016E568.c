// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016E568(void)
{
    return 0x0;
}

#pragma optimize_for_size on
char *fn_8016E570(char *self, int id)
{
    int i;
    for (i = 0; i < 0x24; i++) {
        char *e = *(char **)(*(char **)(self + 0x30) + i * 4);
        if (e != 0 && id == *(int *)(e + 0xc)) return e;
    }
    return 0;
}
int fn_8016E5B0(char *self)
{
    int i;
    for (i = 0; i < 0x24; i++) {
        if (*(int *)(*(char **)(self + 0x30) + i * 4) == 0) return i;
    }
    return -1;
}

char *fn_8016E5EC(char *self, unsigned int id)
{
    int i;
    unsigned char *p = (unsigned char *)self + 0x40;
    for (i = 0; i < 0x30; i++) {
        if (*p != 0 && *(unsigned int *)(p + 4) == id) return (char *)p;
        p += 0x14;
    }
    return 0;
}

char *fn_8016E620(char *self, unsigned int id)
{
    int i;
    unsigned char *p = (unsigned char *)self + 0x40;
    for (i = 0; i < 0x30; i++) {
        if (*p != 0 && *(unsigned int *)(p + 0x10) == id) return (char *)p;
        p += 0x14;
    }
    return 0;
}

void fn_8016E654(char *self)
{
    int v;
    if (*(int *)(self + 0x3c) < 1) *(int *)(self + 0x3c) = 1;
    v = *(int *)(self + 0x3c) + 1;
    *(int *)(self + 0x3c) = v;
    if (v > 0x7ffffffe) *(int *)(self + 0x3c) = 1;
}

char *fn_8016E690(char *self)
{
    int i;
    unsigned char *p = (unsigned char *)self + 0x40;
    for (i = 0; i < 0x30; i++) {
        if (*p == 0) return (char *)p;
        p += 0x14;
    }
    return 0;
}

#pragma optimize_for_size reset
void fn_8016E6B8(void)
{
}

void fn_8016E6BC(void)
{
}

void fn_8016E6C0(void) {}

