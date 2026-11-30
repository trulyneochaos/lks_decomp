// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012ECC0(char *src, float *dst)
{
    dst[0] = *(float *)(src + 0x144);
    dst[1] = *(float *)(src + 0x148);
    dst[2] = *(float *)(src + 0x14c);
}

void fn_8012ECDC(char *dst, float *src)
{
    *(float *)(dst + 0x150) = src[0];
    *(float *)(dst + 0x154) = src[1];
    *(float *)(dst + 0x158) = src[2];
}

void fn_8012ECF8(char* p, char* dst) {
    *(float*)(dst + 0x0) = *(float*)(p + 0x150);
    *(float*)(dst + 0x4) = *(float*)(p + 0x154);
    *(float*)(dst + 0x8) = *(float*)(p + 0x158);
}

