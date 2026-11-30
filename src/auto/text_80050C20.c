// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80050C20(char *obj, float f)
{
    *(float *)(obj + 0x3c0) = f;
}

float fn_80050C28(char *p) { return *(float *)(p + 0x3c0); }

