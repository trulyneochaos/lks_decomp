// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F1BB4(void*);
unsigned int fn_80265600(char *p)
{
    unsigned int x = *(unsigned int *)(p + 0x674);
    return ((2 - x) | (x - 2)) >> 31;
}

void fn_80265618(char *p)
{
    *(unsigned char *)(p + 0x709) = 1;
}

void fn_80265624(char* p) {
    void* q = *(void**)(p + 0x668);
    if (q != 0) {
        fn_800F1BB4(q);
    }
}
