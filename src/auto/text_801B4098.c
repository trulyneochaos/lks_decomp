// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B4098(char *p)
{
    *(int *)(p + 0x14) = 4;
}

int fn_801B40A4(char *p) { return *(int *)(p + 0x14) == 5; }

int fn_801B40B8(char *p) { return *(int *)(p + 0x14) == 6; }

void fn_801B40CC(char* p)
{
    *(char*)(p + 0x18) = 1;
}

void fn_801B40D8(char *p) { p[0x18] = 0; }

