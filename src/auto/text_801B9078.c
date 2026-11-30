// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B9078(int *p, int on) {
    char *o = (char *)*p;
    if (o == 0) return;
    if (on) *(unsigned int *)(o + 0x1c) |= 4;
    else *(unsigned int *)(o + 0x1c) &= ~4u;
}

int fn_801B90AC(int *p) {
    if (*p != 0 && (*(unsigned int *)(*p + 0x1c) & 4) != 0) return 1;
    return 0;
}

void fn_801B90D4(int *p, float *v) {
    char *o = (char *)*p;
    if (o == 0) return;
    *(float *)(o + 0x24) = v[0];
    *(float *)(o + 0x28) = v[1];
    *(float *)(o + 0x2c) = v[2];
}

