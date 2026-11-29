// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800E2810(void *resource, int index);
int fn_800E2FD8(void *entry, unsigned int index);
int fn_801545E8(void *self, unsigned int index)
{
    void *entry;

    if (index <= 1) {
        entry = fn_800E2810(*(void **)((char *)self + 0x8c), 0);
        if (entry != 0) {
            return fn_800E2FD8(entry, index);
        }
    }
    return 0;
}
