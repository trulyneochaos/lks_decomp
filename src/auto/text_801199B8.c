// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_801011B8(void *p);
unsigned char fn_801199B8(char *p) {
    void *o = *(void **)(p + 0xaf0);
    if (o != 0 && fn_801011B8(o) != 0) {
        return *(unsigned char *)(fn_801011B8(*(void **)(p + 0xaf0)) + 0xc);
    }
    return 0;
}
