// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80341FA8(void *p);
int fn_801217F0(char *p) {
    void *o = *(void **)(p + 0x644);
    void *r = o ? fn_80341FA8(o) : 0;
    return r ? *(int *)(p + 0x208) : -1;
}
