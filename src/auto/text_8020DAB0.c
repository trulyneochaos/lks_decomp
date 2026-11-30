// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8020DB94(void *, void *, void *);
extern int fn_8020CE78(void *);
extern int *fn_80207BF8(void *);
int fn_8020DAB0(void *a, void *b, int i) {
    char buf[0x10];
    char *t;
    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf) != 0 && (t = (char *)fn_80207BF8(buf)) != 0)
        return *(int *)(t + i * 4 + 4);
    return 0;
}
