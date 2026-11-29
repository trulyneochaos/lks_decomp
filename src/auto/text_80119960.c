// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *fn_801011B8(void*);
int fn_80119960(char *self)
{
    void *o = *(void **)(self + 0xaf0);
    if (o != 0 && fn_801011B8(o) != 0) {
        return fn_801011B8(*(void **)(self + 0xaf0))[1];
    }
    return -1;
}
