// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802C9464(char *p)
{
    return *(short *)(p + 0x2910c);
}

void fn_802C9470(char *p)
{
    if (*(int *)(p + 0x29108) != 0)
        return;
    if (*(short *)(p + 0x2910c) == -1)
        return;
    *(int *)(p + 0x29108) = 1;
}

float fn_802C9498(char *p) { return *(float *)(p + 0x29098); }

void fn_802C94A4(char *obj, float v) {
    *(float *)(obj + 0x29098) = v;
}
