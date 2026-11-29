// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void **lbl_80557778;
int fn_801F53E0(void *context)
{
    void *value = ((void **)*lbl_80557778)[3];
    int valid = 0;
    void *entry;
    if (*(int *)context == 3 && ((void **)context)[1] != 0) {
        valid = 1;
    }
    if (valid) {
        entry = ((void **)context)[1];
        if (*(int *)entry == 0) {
            ((void **)entry)[1] = value;
        }
    }
    return 1;
}
