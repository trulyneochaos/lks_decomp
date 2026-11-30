// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_801811E4(char *p) {
    return p + 0x260;
}

char *fn_801811EC(char *p) {
    return p + 0x270;
}

void fn_801811F4(char *p, int v, unsigned int i) {
    if (i >= 8) {
        return;
    }
    *(int *)(p + i * 4 + 0x3b0) = v;
}

int fn_8018120C(char *p, unsigned int i) {
    if (i < 8) {
        return *(int *)(p + i * 4 + 0x3b0);
    }
    return 0;
}

void fn_8018122C(char *p, unsigned int i, float f) { if (i < 8) ((float*)(p + 0x390))[i] = f; }

float fn_80181244(char *p, unsigned int i) { if (i < 8) return ((float*)(p + 0x390))[i]; return 0.0f; }

