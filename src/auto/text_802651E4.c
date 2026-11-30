// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_80265234(char *p) {
    return *(float *)(p + 0x6ac);
}

void fn_8026523C(char *p, float f)
{
    *(float *)(p + 0x6ac) = f;
}

