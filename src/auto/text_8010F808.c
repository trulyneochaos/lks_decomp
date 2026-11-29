// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80090AD4(void *);
int fn_8010F808(int *p) {
    void *v = (void *)p[1];
    if (v != 0 && fn_80090AD4(v) == 0) {
        return 1;
    }
    return 0;
}
