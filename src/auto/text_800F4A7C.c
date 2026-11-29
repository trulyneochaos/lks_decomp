// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FC470(void*);
int fn_800F4A7C(void* p) {
    int r = 0;
    void* o = *(void**)((char*)p + 0xf88);
    if (o != 0)
        r = fn_800FC470(o);
    return r;
}
