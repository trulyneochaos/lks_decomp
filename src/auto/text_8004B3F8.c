// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8014CF58(void *);
void fn_8004B3F8(char *self, unsigned short a, void *b)
{
    *(unsigned short *)(self + 0xc) = a;
    *(void **)(self + 0x10) = b;
    *(void **)(self + 0x3bc) = fn_8014CF58(b);
    *(char **)(self + 0x3b8) = (char *)fn_8014CF58(*(void **)(self + 0x10)) + 0x14;
}
