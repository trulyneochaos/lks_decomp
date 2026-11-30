// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8007E62C(void);
extern void fn_800877C0(void *, int, int, int);
extern void fn_80080094(void *);

int fn_8007F7D4(char *p, int a, int b) {
    fn_800877C0(p + 0x98, fn_8007E62C(), a, b);
    fn_80080094(p + 0x80);
    return 0;
}
