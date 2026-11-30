// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802CB70C(int a, int b, int c, int d);
void fn_802CB67C(int a, int b, int c) { fn_802CB70C(a, b, *(int *)(a + 4), c); }

void fn_802CB688(char* self, int a, int c) { fn_802CB70C((int)self, a, *(int*)(self + 8), c); }

void fn_802CB694(char* self, int a, int c) { fn_802CB70C((int)self, a, *(int*)(self + 0xc), c); }

int fn_802CB6A0(char* self)
{
    int n = 0;
    char* p = *(char**)(self + 4);
    for (;;) {
        if (*(short*)(p + 0x20) == 10) return n;
        p += 0x34;
        n++;
    }
}

int fn_802CB6C4(char* self)
{
    int n = 0;
    char* p = *(char**)(self + 8);
    for (;;) {
        if (*(short*)(p + 0x20) == 10) return n;
        p += 0x34;
        n++;
    }
}

int fn_802CB6E8(int p) {
    int n = 0;
    char *q = *(char **)(p + 0xc);
    for (;;) {
        if (*(short *)(q + 0x20) == 10) return n;
        q += 0x34; n++;
    }
}

