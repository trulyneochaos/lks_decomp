// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800BF630(void *);
void fn_800BF664(void *);
int fn_8026FFC0(void *self, int index)
{
    void *object;

    if (index != 0)
        return 0;

    object = fn_800BF630(self);
    if (object != 0)
        fn_800BF664(object);
    return 1;
}
