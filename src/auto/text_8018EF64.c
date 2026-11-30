// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804A4758[];
void fn_8018EF64(char *p) {
    int i;
    for (i = 0; i < 0x20; i++) p[0x1a4 + i * 0x1a8] = 1;
}

void fn_8018F038(char* self, int i) { *(char*)(self + (i - 1) * 0x1a8 + 0x1a4) = 1; }

void fn_8018F070(int *p)
{
    p[2] = -1;
    p[3] = 0;
}

void fn_8018F084(char *self)
{
    *(unsigned int *)(self + 0x4) = 0;
    *(unsigned int **)self = lbl_804A4758;
    *(unsigned int *)(self + 0x8) = 0;
    *(unsigned int *)(self + 0xC) = 0;
    *(unsigned int *)(self + 0x10) = 0;
}

void fn_8018F0A8(int* p, int v) {
    p[1] = v;
}

void fn_8018F0B0(int *p, int a, int b) { p[2] = a; p[3] = b; p[4] = a + b; }

