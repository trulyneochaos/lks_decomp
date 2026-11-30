// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *memset(void *, int, unsigned long);
extern int fn_803D08C0(char *);

#pragma global_optimizer off
#pragma optimize_for_size on
int fn_8018F284(int unused, char *s) {
    char buf[32];
    char *p;
    if (s == 0) return -1;
    memset(buf, 0, 0x20);
    p = buf;
    while ('0' <= *s && *s <= '9') {
        *p++ = *s++;
    }
    return fn_803D08C0(buf);
}
