// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800B3CE4(char *p, unsigned int id) {
    char *cur, *e;
    int i;
    if (id == -1) return 0;
    for (cur = p, i = 0; i < 64; cur += 4, i++) {
        e = *(char **)(cur + 0x76e4);
        if (e && id == *(unsigned int *)(e + 24))
            return ((void **)(p + 0x76e4))[i];
    }
    return 0;
}


int fn_800B3E78(char *p, unsigned int i) {
    if (i >= 0x40) return 0;
    return *(int *)(p + i * 4 + 0x76e4);
}

#ifdef __MWERKS__
#pragma unroll 5
#endif
void *fn_800B3E98(char *p, unsigned int id) {
    int i;
    if (id + 0x10000 != 0xffff) return 0;
    for (i = 0; i < 0x13; i++) {
        int *e = *(int **)((char *)*(int **)(p + 0x77f4) + i * 4);
        if (e != 0 && id == *(unsigned int *)((char *)e + 0xc))
            return (void *)*(int **)((char *)*(int **)(p + 0x77f4) + i * 4);
    }
    return 0;
}
