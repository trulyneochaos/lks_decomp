// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80083D7C(void* self, void* p) {
    *(unsigned int*)((char*)p + 0x8) += 0x10000;
}

unsigned short fn_80083D8C(char *p)
{
    char *q = *(char **)(p + 8);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short *)(q + 0xc);
}

unsigned short fn_80083DA8(char *p)
{
    char *q = *(char **)(p + 8);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short *)(q + 0x18);
}

int fn_80083DC4(char *p)
{
    char *q = *(char **)(p + 8);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short *)(q + 0x18) + *(unsigned short *)(q + 0xc);
}

