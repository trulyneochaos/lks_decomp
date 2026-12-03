// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802917FC(void *self, void *b, int c, int d, int e);

extern void fn_80279E1C(void *);
int fn_802917FC(void *self, void *b, int c, int d, int e)
{
    int v = (*(int (**)(void *, int, int))(*(char **)self + 0x10))(self, c, d);
    int r;
    if ((unsigned)v != 0xfffffffe && (unsigned)v > 0xfffffffd) {
        return 2;
    }
    r = (*(int (**)(void *, void *, int, int, int))(*(char **)self + 0xc))(self, b, v, 0, e);
    if (r != 0) {
        return r;
    }
    if (*(int *)b != 0) {
        fn_80279E1C(*(void **)b);
    }
    return 0;
}
