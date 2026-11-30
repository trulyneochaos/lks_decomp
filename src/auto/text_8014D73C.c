extern void *fn_8014A978(void *);
extern void *fn_8014B214(void *, int);
extern void fn_80148B54(void *, int);
extern void fn_8008D78C(int, int, void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014D73C(char *self)
{
    void *h = fn_8014B214(fn_8014A978(self), *(short *)(*(char **)(self + 0xe8) + 4));
    if (h != 0) {
        fn_80148B54(h, 1);
    }
    fn_8008D78C(1, 0, self + 0xe6);
    fn_8008D78C(2, 0, self + 0xe6);
}
