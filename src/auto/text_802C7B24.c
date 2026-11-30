// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802C7B24(unsigned char* p) {
    p[0x42] = 0;
}

void fn_802C7B30(char *self, unsigned char v)
{
    *(unsigned char *)(self + 4) = v;
}

void fn_802C7B38(unsigned char* p, unsigned char v) {
    p[5] = v;
}

void fn_802C7B40(unsigned char* p, unsigned char v) {
    p[6] = v;
}

void fn_802C7B48(unsigned char* p, unsigned char v) {
    p[8] = v;
}

unsigned char fn_802C7B50(unsigned char* p) {
    return p[8];
}

void fn_802C7B58(char *self, int a, char b)
{
    *(int *)(self + 0x290a4) = a;
    *(char *)(self + 0x290ac) = b;
    *(int *)(self + 0x290b8 + *(int *)(self + 0x290fc) * 8) = *(int *)(self + 0x29100);
    *(int *)(self + 0x290bc + *(int *)(self + 0x290fc) * 8) = 0;
    *(unsigned int *)(self + 0x290fc) = (*(int *)(self + 0x290fc) + 1) & 7;
    if (*(unsigned int *)(self + 0x290f8) == *(unsigned int *)(self + 0x290fc)) {
        *(unsigned int *)(self + 0x290f8) = (*(int *)(self + 0x290f8) + 1) & 7;
    }
}

void fn_802C7BB8(char *self, int a)
{
    *(int *)(self + 0x30) = a;
    *(char *)(self + 0x29090) = 1;
    *(int *)(self + 0x29094) = 0;
    *(int *)(self + 0x290b8 + *(int *)(self + 0x290fc) * 8) = *(int *)(self + 0x29100);
    *(int *)(self + 0x290bc + *(int *)(self + 0x290fc) * 8) = 1;
    *(unsigned int *)(self + 0x290fc) = (*(int *)(self + 0x290fc) + 1) & 7;
    if (*(unsigned int *)(self + 0x290f8) == *(unsigned int *)(self + 0x290fc)) {
        *(unsigned int *)(self + 0x290f8) = (*(int *)(self + 0x290f8) + 1) & 7;
    }
}

int fn_802C7C20(char *self)
{
    int r = 0;
    if (*(int *)(self + 0x3c) == 0x13) {
        r = 1;
    } else if (*(int *)(self + 0x30) != -1) {
        r = 1;
    }
    return r;
}

void fn_802C7C50(char *self, char v)
{
    self[0x40] = v;
}

void *memset(void *, int, unsigned int);
void fn_802C7C58(char *self, char v) { self[0x41] = v; }

void fn_802C7C60(unsigned char* p, unsigned char v) {
    p[0x42] = v;
}

void fn_802C7C68(char *self, unsigned char v) { *(unsigned char *)(self + 0x43) = v; }

void fn_802C7C70(char* p) {
    p[0x44] = 1;
}

void fn_802C7C7C(char *self) { self[0x44] = 0; }

void fn_802C7C88(char *self) { self[0x45] = 1; }

void fn_802C7C94(char *self)
{
    self[0x45] = 0;
    memset(self + 0x68, self[0x45], 0x20);
}

