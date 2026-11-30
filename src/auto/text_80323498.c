#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F3AD4(int, void *);

void fn_80323498(unsigned int *p)
{
    if ((*p & 1) != 0) {
        fn_802F3AD4(0, p + 1);
    }
    if ((*p & 2) != 0) {
        fn_802F3AD4(3, p + 0xd);
    }
    if ((*p & 4) != 0) {
        fn_802F3AD4(6, p + 0x19);
    }
}
