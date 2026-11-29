// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800C40D8(void *);
int fn_800C4190(unsigned char *p)
{
    if (p[0x20]) {
        fn_800C40D8(p);
    }
    if (p[0x20] == 0) {
        return 1;
    }
    return 0;
}
