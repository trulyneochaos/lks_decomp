// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800F0DE4(char *p)
{
    *(unsigned char *)(p + 0x202a3) = 1;
    return p;
}

void fn_800F0DF4(char *p) { p[0x202a3] = 0; }

void fn_800F0E04(int p) { *(unsigned char *)(p + 0x202a4) = 1; }

void fn_800F0E14(char *p) { p[0x202a4] = 0; }

unsigned char fn_800F0E24(char *self) { return self[0x202a4]; }

void fn_800F0E30(char *p) { p[0x202a6] = 1; }

void fn_800F0E40(char *p) { p[0x202a6] = 0; }

void fn_800F0E50(char *self) { self[0x202a5] = 1; }

void fn_800F0E60(char *self) { self[0x202a5] = 0; }

void fn_800F0E70(char *self) { self[0x202a7] = 1; }

char *fn_800F0E80(char *p)
{
    *(unsigned char *)(p + 0x202a7) = 0;
    return p;
}

