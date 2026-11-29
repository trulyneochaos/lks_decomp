// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012F884(int *);
void fn_8012F4D0(unsigned char *p) {
    unsigned char flags = p[0x3c8];

    if (!(flags & 2)) {
        p[0x3c8] = flags | 2;
        fn_8012F884((int *)p);
        fn_8012F884((int *)(p + 0x1e4));
        p[0x3ca] = 0;
        p[0x3c9] = 0;
    }
}
