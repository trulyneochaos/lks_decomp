// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern long long OSGetTime(void);
void fn_8008959C(char *p) {
    *(long long *)(p + 8) = OSGetTime();
}
