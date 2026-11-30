// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8010D210(char *dst, char *src)
{
    int v1 = *(int *)(src + 4);
    int v2 = *(int *)(src + 8);
    int v3 = *(int *)(src + 0xc);
    int v4 = *(int *)(src + 0x10);

    *(short *)(dst + 0xc) = (short)v1;
    *(short *)(dst + 0xe) = (short)v2;
    *(short *)(dst + 0x10) = (short)v3;
    *(short *)(dst + 0x12) = (short)v4;
    *(int *)(dst + 0x18) = (short)v3 - (short)v1;
    *(int *)(dst + 0x1c) = (short)v4 - (short)v2;
    *(int *)(dst + 0x20) = *(int *)src;
    *(int *)(dst + 0x24) = *(int *)(src + 0x14);
    *(int *)(dst + 0x28) = *(int *)(src + 0x18);
}