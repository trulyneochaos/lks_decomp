// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80149EB0(char* p) {
    int v = *(int*)(p + 0x360);
    if (v == 3) return p + 0x308;
    if (v == 4) return p + 0x308;
    if (v == 5) return p + 0x308;
    return 0;
}

int fn_80149EEC(char *p)
{
    return *(int *)(p + 0x360);
}
