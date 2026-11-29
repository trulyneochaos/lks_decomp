// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A371C(void *, int, void *);
void fn_80104AB4(char *p, int index, void *arg)
{
    void *object = *(void **)(p + 0x9B0);

    if (object != 0) {
        fn_800A371C(object, index, arg);
    }
}
