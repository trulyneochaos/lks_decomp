// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_801C6190(char *p, int v, unsigned int i) {
    if (i < 0x20) {
        *(int *)(p + i * 4 + 0x408) = v;
    }
}

int fn_801C61A8(char *p, unsigned int i) {
    if (i < 0x20) {
        return *(int *)(p + i * 4 + 0x408);
    }
    return 0;
}

void fn_801C61C8(char *self, char *name, unsigned int idx)
{
    if (idx < 4)
        strcpy(self + idx * 0x30 + 0x488, name);
}

void *fn_801C61E4(char *p, unsigned int i) {
    if (i < 0x20) {
        return p + i * 0x30 + 0x488;
    }
    return 0;
}

void fn_801C6204(char *p, int v, unsigned int i)
{
    if (i < 15) {
        *(int *)(p + i * 4 + 0x548) = v;
    }
}

int fn_801C621C(char *p, unsigned int i) {
    if (i >= 0xf) {
        return 0;
    }
    return *(int *)(p + i * 4 + 0x548);
}

void fn_801C623C(char *self, int v, unsigned int i)
{
    if (i < 16) {
        *(int *)(self + i * 4 + 0x584) = v;
    }
}

int fn_801C6254(char *p, unsigned int i)
{
    if (i >= 16) {
        return 0;
    }
    return *(int *)(p + i * 4 + 0x584);
}

#pragma optimize_for_size on
void fn_801C6274(char *p)
{
    int i;
    for (i = 0; i < 16; i++) {
        *(int *)(p + i * 4 + 0x408) = 0;
    }
    for (i = 0; i < 4; i++) {
        *(char *)(p + i * 0x30 + 0x488) = 0;
    }
}
#pragma optimize_for_size reset
