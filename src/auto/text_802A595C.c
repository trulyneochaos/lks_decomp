// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A5B2C(char *p, unsigned int a, unsigned int b) {
    int r = -1;
    unsigned int i;
    for (i = *(unsigned int *)(p + 0x10); i < *(unsigned int *)(p + 0x14); i++) {
        unsigned int *e = (unsigned int *)(*(char **)(p + 4) + i * 0x24);
        if (e[2] != 0 && a == e[0] && b == e[1]) {
            r = i;
            break;
        }
    }
    return r;
}

int fn_802A5B94(char *p, unsigned int a, unsigned int b) {
    unsigned int i;
    int r = -1;
    char *e;
    char *base = *(char **)(p + 4);
    for (i = *(unsigned int *)(p + 0x10); i < *(unsigned int *)(p + 0x14); i++) {
        e = base + (i - *(unsigned int *)(p + 0x10)) * 0x24;
        if (*(unsigned int *)(e + 8) == 3 && a == *(unsigned int *)e && b == *(unsigned int *)(e + 4)) {
            r = i;
            break;
        }
    }
    return r;
}

int fn_802A5C04(char *p, int i) {
    char *base = *(char **)(p + 4);
    int r = -1;
    if (*(unsigned int *)(base + i * 0x24 + 8) == 3) {
        r = i;
    }
    return r;
}

void fn_802A5C28(char *p, unsigned int n) {
    unsigned int i, j;
    *(unsigned int *)(p + 0x10) = n;
    for (i = 0; i < *(unsigned int *)(p + 0x10); i++) {
        *(int *)(*(char **)(p + 4) + i * 0x24) = -1;
        *(int *)(*(char **)(p + 4) + i * 0x24 + 8) = 0;
        *(int *)(*(char **)(p + 4) + i * 0x24 + 0xc) = -1;
        *(unsigned char *)(*(char **)(p + 4) + i * 0x24 + 0x20) = 0;
    }
    for (j = *(unsigned int *)(p + 0x10); j < *(unsigned int *)(p + 0x14); j++) {
        char *e = *(char **)(p + 4) + j * 0x24;
        if (*(unsigned int *)(e + 0xc) == 0xffffffff) {
            *(int *)(e + 0xc) = 0;
        }
    }
}

void fn_802A5CC0(char *p, unsigned int id)
{
    char *e = *(char **)(p + 4);
    unsigned int i;
    for (i = *(unsigned int *)(p + 0x10); i < *(unsigned int *)(p + 0x14); i++, e += 0x24) {
        if (*(unsigned int *)e == id) {
            *(unsigned char *)(e + 0x20) = 0;
        }
    }
}

void fn_802A5CF8(char *p)
{
    char *e = *(char **)(p + 4);
    unsigned int i;
    for (i = *(unsigned int *)(p + 0x10); i < *(unsigned int *)(p + 0x14); i++, e += 0x24) {
        *(unsigned char *)(e + 0x20) = 0;
    }
}

#pragma optimize_for_size on
void fn_802A5D24(char *p, unsigned int n)
{
    int off = n * 0x24;
    unsigned int i;
    char *e;
    *(unsigned int *)(p + 0x14) = n;
    for (; n < *(unsigned int *)(p + 8); n++) {
        *(int *)(*(char **)(p + 4) + off) = -1;
        *(int *)(*(char **)(p + 4) + off + 8) = 0;
        *(int *)(*(char **)(p + 4) + off + 0xc) = -1;
        e = *(char **)(p + 4) + off;
        off += 0x24;
        *(unsigned char *)(e + 0x20) = 0;
    }
    i = *(unsigned int *)(p + 0x10);
    off = i * 0x24;
    for (; i < *(unsigned int *)(p + 0x14); i++) {
        e = *(char **)(p + 4) + off;
        if (*(unsigned int *)(e + 0xc) == 0xffffffff) {
            *(int *)(e + 0xc) = 0;
        }
        off += 0x24;
    }
}

int fn_802A5DBC(char *p) {
    unsigned int i;
    int zero = -1;
    int best = -1;
    unsigned int max = 0;
    for (i = *(unsigned int *)(p + 0x10); i < *(unsigned int *)(p + 0x14); i++) {
        char *e = *(char **)(p + 4) + i * 0x24;
        if (*(int *)(e + 8) == 0) {
            zero = i;
            break;
        } else if (*(unsigned int *)(e + 8) == 3 && *(unsigned char *)(e + 0x20) == 0 && *(unsigned int *)(e + 0xc) >= max) {
            max = *(unsigned int *)(e + 0xc);
            best = i;
        }
    }
    if (zero == (unsigned)-1) {
        zero = best;
    }
    return zero;
}

#pragma optimize_for_size reset
int fn_802A5F20(char *a, char *b)
{
    return *(int *)(a + 4) - *(int *)(b + 4);
}

