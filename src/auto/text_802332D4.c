// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char d[0x160]; } Ent;
typedef struct { char pad[0x11c]; Ent e[0x28]; unsigned short cur; } Tbl;
static inline Ent *getEnt(Tbl *t, int i) {
    if (i < 0 || i >= 0x28) return 0;
    return &t->e[i];
}

char *fn_802332D4(char *p, int n) {
    int i;
    unsigned short u = n;
    if (u >= 0x28) return 0;
    i = *(unsigned short *)(p + 0x381c) - u - 1;
    if (i < 0) i += 0x28;
    if (i < 0 || i >= 0x28) return 0;
    return p + i * 0x160 + 0x11c;
}

