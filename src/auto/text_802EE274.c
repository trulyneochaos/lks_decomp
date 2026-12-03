// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802EE274(char *p) { p[9] = 2; }

void fn_802EE280(char *p, int a) {
    *(int *)(p + 0x1c) = a;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0xc) = 0;
    *(unsigned char *)(p + 0x24) = 1;
}

void fn_802EE29C(char* p)
{
    *(char*)(p + 0x24) = 0;
}

int fn_802EE2A8(char *p) { return *(unsigned int *)(p + 0x1c) <= *(unsigned int *)(p + 0x18); }

void fn_802EE2C8(char *p, int v) { *(int *)(p + 0x1c) += v; }

extern char lbl_804E1258[];
void *fn_802EE2D8(void)
{
    return lbl_804E1258;
}

