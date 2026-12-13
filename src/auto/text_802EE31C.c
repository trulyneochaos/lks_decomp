// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(char *);
void fn_802EE31C(char *p) {
    OSLockMutex(p + 8);
    *(unsigned char *)(p + 4) = 1;
}
