// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800B3CE4(char *p, unsigned int id) {
    int i;
    if (id + 0xffff0000 != 0xffff) return 0;
    for (i = 0; i < 0x40; i++) {
        int *e = *(int **)(p + 0x76e4 + i * 4);
        if (e != 0 && id == *(unsigned int *)((char *)e + 0x18))
            return *(void **)(p + 0x76e4 + i * 4);
    }
    return 0;
}

typedef struct E E;
typedef struct S S;
struct E {
    char pad[0x18];
    unsigned int id;
};
struct S {
    char pad[0x76e4];
    E *tab[2];
};

int fn_800B3E78(char *p, unsigned int i) {
    if (i >= 0x40) return 0;
    return *(int *)(p + i * 4 + 0x76e4);
}

void *fn_800B3E98(char *p, unsigned int id) {
    int i;
    if (id + 0xffff0000 != 0xffff) return 0;
    for (i = 0; i < 0x13; i++) {
        int *q = *(int **)(p + 0x77f4);
        int *e = (int *)*(int *)((char *)q + i * 4);
        if (e != 0 && id == e[3]) return (void *)*(int *)((char *)q + i * 4);
    }
    return 0;
}

