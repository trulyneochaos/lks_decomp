// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtbl Vtbl;

struct Vtbl {
    void *unk[0x9c / 4];
    int (*fn9c)(void *, int);
    void (*fn98)(void *, int, char *);
};

void fn_8014A588(char *self)
{
    char *p = *(char **)(self + 0x28);
    if (p != 0) {
        if (((int (*)(char *, int))(*(void ***)p)[0x9c / 4])(p, 0) != 0) {
            ((void (*)(char *, int, char *))(*(void ***)p)[0x98 / 4])(p, 0, "CheckSkip\n");
            ((void (*)(char *, int, char *))(*(void ***)p)[0x98 / 4])(p, 1, "CheckSkip\n");
        }
    }
}
