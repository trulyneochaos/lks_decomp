// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memcpy(void *, const void *, unsigned long);
void fn_8008A228(char *dst, char *src)
{
    memcpy(*(void **)(dst + 0x20), *(void **)(src + 0x20), 0x10c);
    *(float *)(dst + 0x4) = *(float *)(src + 0x4);
    *(float *)(dst + 0x8) = *(float *)(src + 0x8);
    *(float *)(dst + 0xc) = *(float *)(src + 0xc);
    *(float *)(dst + 0x10) = *(float *)(src + 0x10);
    *(float *)(dst + 0x14) = *(float *)(src + 0x14);
    *(float *)(dst + 0x18) = *(float *)(src + 0x18);
    *(float *)(dst + 0x1c) = *(float *)(src + 0x1c);
    *(unsigned char *)(dst + 0x24) = *(unsigned char *)(src + 0x24);
    *(float *)(dst + 0x28) = *(float *)(src + 0x28);
    *(float *)(dst + 0x2c) = *(float *)(src + 0x2c);
    *(float *)(dst + 0x30) = *(float *)(src + 0x30);
}
