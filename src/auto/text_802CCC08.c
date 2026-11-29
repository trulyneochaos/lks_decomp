// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010CD8C(void *, void *, void *);
int fn_802CCC08(char *self, void *arg, char *other)
{
    void *object = *(void **)(self + 0xc);
    if (object != 0 && other != 0) {
        fn_8010CD8C(object, *(void **)(other + 0xc), arg);
        return 1;
    }
    return 0;
}
