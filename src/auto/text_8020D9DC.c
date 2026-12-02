// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020DB94(void *, void *, void *);
int fn_8020CE78(void *);
int fn_80207A6C(unsigned char *);
int fn_80207BF8(void *);
int fn_8020D9DC(void *a, void *b, int i) {
    unsigned char buf[0x10];
    unsigned char *p;
    signed char c;

    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf) != 0) {
        p = *(unsigned char **)(buf + 8);
        if (p[5] == 1 || fn_80207A6C(p) != 0) {
            c = ((signed char *)fn_80207BF8(buf))[i];
            return c;
        }
    }
    return 0;
}
