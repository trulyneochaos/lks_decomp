// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8017FA20(void);
extern void fn_80180AC0(void);
extern char *fn_80099334(void);
extern void *fn_8014C77C(void);
extern void fn_8014CB54(void *, int, int);
int fn_80179BA8(void) {
    char *p;
    fn_8017FA20();
    fn_80180AC0();
    p = fn_80099334();
    *(p + 0x10) = 0;
    fn_8014CB54(fn_8014C77C(), 1, 0);
    return 1;
}
