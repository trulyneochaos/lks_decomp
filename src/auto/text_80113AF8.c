// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800E3418(void*);
int fn_80113AF8(void* p) {
    int r = 0;
    void* o = *(void**)((char*)p + 0x540);
    if (o != 0)
        r = fn_800E3418(o);
    return r;
}
