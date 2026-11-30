// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800E1D78(char* self, short v)
{
    *(short*)(self + 0x1a0) = v;
}

void fn_800E1D80(char *p, short v) { *(short *)(p + 0x1a2) = v; }

int fn_800E1D88(unsigned char *p)
{
    return *(short *)(p + 0x1a2);
}

void fn_800E1D90(char *p, int v) { *(int *)(p + 0x1a4) = v; }

void fn_800E1D98(unsigned char *p, int v)
{
    *(int *)(p + 0x19c) = v;
}

