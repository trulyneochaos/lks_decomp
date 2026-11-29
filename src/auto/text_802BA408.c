// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_802B9FE4(void *);

void fn_802BA408(void *p) {
    fn_802B9FE4(p);
    *(int *)((char *)p + 0x98) = 9;
}
