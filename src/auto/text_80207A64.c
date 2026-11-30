// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80555F98[2];

void* fn_80207A64(void* p)
{
    return *(void**)((char*)p + 0x0);
}

#pragma global_optimizer off
int fn_80207A6C(unsigned char *self)
{
    switch (self[5]) {
    case 7: case 8: case 9: case 10: case 11: case 12:
        return 1;
    }
    return 0;
}
#pragma global_optimizer reset
char *fn_80207A94(char *self) { return self + 0x40; }

int fn_80207A9C(char *self)
{
    if (self + 0x40 != 0) return *(short *)(self + 0x46);
    return 0;
}

float fn_80207AB4(unsigned char* p) { return lbl_80555F98[p[0xf]]; }

typedef unsigned char u8;
int fn_80207AC8(u8* p) { return p[0xe] != 0; }

int fn_80207ADC(char *self, int bit) { return (*(unsigned *)(self + 0x14) & (1 << (bit - 0x17))) != 0; }

#pragma global_optimizer off
int fn_80207B00(unsigned char *p) {
    unsigned char x = p[5];
    if (x == 1) return 1;
    if (x >= 7 && x <= 12) return 1;
    return 0;
}
#pragma global_optimizer reset
unsigned int fn_80207B34(unsigned char *p) {
    unsigned int x = p[5];
    return ((4 - x) | (x - 4)) >> 31;
}

void fn_80207B4C(int *p, int n) {
    p[2] = n;
    if (n != 0) {
        p[0] = *(int *)(n + 0x2c);
        p[1] = n + 0x18;
    } else {
        p[0] = 0;
        p[1] = 0;
    }
}

int fn_80207B7C(int a) { return **(int **)(a + 8); }

