// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, void *);
int fn_801504C4(char *p, void *out) {
    if (*(int *)p == 0)
        return 0;
    fn_8004BDB4(out, p + *(short *)(p + 0x188) * 12 + 4);
    return 1;
}
