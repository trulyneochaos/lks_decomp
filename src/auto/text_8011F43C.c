// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80342018(void *self);
int fn_8011F43C(char *self)
{
    void *p = *(void **)(self + 0x644);
    if (p != 0) {
        fn_80342018(p);
        *(int *)(self + 0x644) = 0;
        *(int *)(self + 0x648) = 0;
        return 1;
    }
    return 0;
}
