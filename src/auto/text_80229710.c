// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800F3F64(void *object);
char *fn_80229710(char *p, int i) {
    if (i < 0 || i >= *(int *)(p + 0xc)) {
        return 0;
    }
    if (fn_800F3F64(*(char **)(p + 8) + i * 0x68) == 0) {
        return 0;
    }
    return *(char **)(p + 8) + i * 0x68;
}
