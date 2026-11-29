// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80289E58(void *);
int fn_8028CBDC(void *p) {
    void *q = *(void **)((char *)p + 0x10);
    if (q == 0) {
        return 0;
    }
    return fn_80289E58(q);
}
