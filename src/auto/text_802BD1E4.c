// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_802BD1E4(char *p) { return *(unsigned char *)(p + 0x568); }

void fn_802BD1EC(char *p, unsigned char b) { *(unsigned char *)(p + 0x568) = b; }

void fn_802BD1F4(char *p, float f) { *(float *)(p + 0x56c) = f; }

float fn_802BD1FC(char *p) { return *(float *)(p + 0x56c); }

char *fn_802BD204(char *p, int i) {
    if (i < 0 || *(int *)(p + 8) <= i) return 0;
    return *(char **)(p + 4) + i * 0x58;
}

