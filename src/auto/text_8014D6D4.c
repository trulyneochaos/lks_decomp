// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014A978(void);
extern int fn_8014B214(int, int);
extern void fn_80148B54(int, int);
extern void fn_8008D78C(int, int, void*);
void fn_8014D6D4(char* p) {
    int h = fn_8014B214(fn_8014A978(), *(short*)(*(char**)(p + 0xe8) + 4));
    if (h != 0) fn_80148B54(h, 0);
    fn_8008D78C(1, 1, p + 0xe6);
    fn_8008D78C(2, 1, p + 0xe6);
}
