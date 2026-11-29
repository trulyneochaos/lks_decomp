// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80181F4C(char* p, int index);
unsigned char fn_801A2048(char *p) { return *(unsigned char *)(p + 0x11f8); }

int fn_801A2050(char* p, int index)
{
    return fn_80181F4C(p + 0x32030, index);
}

void *fn_801A205C(void *p) {
    return (char *)p + 0x58;
}
