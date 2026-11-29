// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_800BF5F0(void);
extern void fn_801703C8(void *, int);
int fn_8017DBF8(void *p, int a) {
    short s;
    if (a != 1) return 0;
    s = fn_800BF5F0();
    fn_801703C8(p, s);
    return 1;
}
