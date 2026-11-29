// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, void *);
int fn_802BEBB4(char *self, void *out)
{
    void *value = *(void **)(self + 0x38);
    if (value != 0) {
        fn_8004BDB4(out, value);
        return 1;
    }
    return 0;
}
