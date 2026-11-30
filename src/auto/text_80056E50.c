// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, int);
extern int fn_80148B60(void *, int);

int fn_80056E50(void *unused, int a) {
    void *p = fn_8014A978();
    if (p == 0) return 0;
    p = fn_8014B214(p, a);
    if (p != 0 && fn_80148B60(p, 1) != 0) return 1;
    return 0;
}
