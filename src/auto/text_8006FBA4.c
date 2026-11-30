// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8042C724(void *);
extern char *fn_8042C838(void *, int);
extern void fn_8042C858(void *, void *, int);
extern void fn_8042C938(void *, void *, void *, int, int);
void fn_8006FBA4(char *self, void *a, void *b)
{
    char *r;
    *(void **)(self + 0x20) = a;
    *(void **)(self + 0x24) = b;
    *(void **)(self + 0x28) = a;
    fn_8042C724(a);
    r = fn_8042C838(*(void **)(self + 0x28), 0);
    if (*(int *)(r + 4) != 0) {
        fn_8042C938(*(void **)(self + 0x28), self + 0x2c, self + 0x4c, 0, 0);
    } else {
        fn_8042C858(*(void **)(self + 0x28), self + 0x2c, 0);
    }
}
