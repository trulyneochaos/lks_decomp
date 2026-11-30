#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014CD3C(char *p) {
    unsigned *e;
    unsigned base = (unsigned)(p + 0x44);
    unsigned *v = (unsigned *)(p + 0x6c);
    int i;
    if (*v == 0) {
        *v = -1;
    } else {
        *v -= base;
    }
    for (i = 0; i < 2; i++) {
        e = (unsigned *)(base + i * 0x14);
        if (e[4] == 0) {
            e[4] = -1;
        } else {
            e[4] -= base;
        }
    }
}

void fn_8014CD9C(char *p) {
    unsigned base = (unsigned)(p + 0x44);
    unsigned *v = (unsigned *)(p + 0x6c);
    int i;
    if (*v == -1) {
        *v = 0;
    } else {
        *v = base + *v;
    }
    for (i = 0; i < 2; i++) {
        unsigned *e = (unsigned *)(base + i * 0x14);
        if (e[4] == -1) {
            e[4] = 0;
        } else {
            e[4] = base + e[4];
        }
    }
}

