// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B2198[];
extern void memset(void* dst, int value, unsigned int size);

char *fn_80391594(char *p)
{
    *(void **)p = lbl_804B2198;
    *(unsigned int *)(p + 4) = 0;
    *(unsigned short *)(p + 8) = 0;
    memset(p + 0xa, 0, 0x20);
    memset(p + 0x2a, 0, 0x20);
    return p;
}
