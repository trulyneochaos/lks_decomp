// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void fn_802CC6E0(char *p, int base, int n, unsigned int count) {
    unsigned int i;
    *(unsigned int *)(p + 0x10) = count;
    *(int *)(p + 0xc) = n;
    *(int *)(p + 4) = base;
    *(int *)(p + 8) = base + n * count;
    for (i = 0; i < *(unsigned int *)(p + 0x10); i++) {
        *(unsigned char *)(*(int *)(p + 8) + i) = 0;
    }
}
#pragma optimize_for_size reset
void fn_802CC720(void) {}

void fn_802CC8D0(char *p, int addr) {
    unsigned int idx;
    int ok;
    unsigned char f;
    if (addr == 0) return;
    idx = (unsigned int)(addr - *(int *)(p + 4)) / *(unsigned int *)(p + 0xc);
    if ((int)idx >= 0 && idx < *(unsigned int *)(p + 0x10)) {
        ok = 0;
        f = *(unsigned char *)(*(int *)(p + 8) + idx);
        if ((f & 1) && !(f & 2)) ok = 1;
    } else {
        ok = 0;
    }
    if (!ok) {
        while (1) {}
    }
    *(unsigned char *)(*(int *)(p + 8) + idx) = 0;
    idx++;
    while (*(unsigned char *)(*(int *)(p + 8) + idx) & 2) {
        *(unsigned char *)(*(int *)(p + 8) + idx) = 0;
        idx++;
    }
}

int fn_802CC95C(int a, int b) { return (a + 1) * b; }

int fn_802CC968(int* p) {
    return p[1];
}

void* fn_802CC970(void* p) {
    return *(void**)((char*)p + 0x10);
}
