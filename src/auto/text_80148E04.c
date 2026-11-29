// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801332BC(void *);
void fn_80148E04(char *p) {
    if (fn_801332BC(*(void **)(p + 0x34)) == 2) {
        *(unsigned int *)(p + 0x24) &= 0xfffffffe;
    }
}
