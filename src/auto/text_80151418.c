// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014F48C(void);
void fn_80151418(void) {
    fn_8014F48C();
}

void fn_8015141C(char *p, unsigned int mask, int set) {
    if (set != 0) {
        *(unsigned int *)(p + 0x8c) |= mask;
    } else {
        *(unsigned int *)(p + 0x8c) &= ~mask;
    }
}

