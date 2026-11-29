// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67D8(void *, const void *);
int fn_8031F300(unsigned char *self, unsigned int index, const void *value) {
    if (value != 0 && index < 3) {
        fn_803A67D8(self + index * 0x30 + 0xc, value);
        return 1;
    }
    return 0;
}
