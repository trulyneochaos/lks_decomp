// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B3900(void *);
extern const float lbl_8055B88C;
void fn_801B3AE0(char *self, void *arg, char *entries, int count, float limit)
{
    int offset = 0;
    int i;

    *(char **)self = entries;
    *(float *)(self + 0x10) = limit;
    *(float *)(self + 0xc) = lbl_8055B88C;
    *(int *)(self + 4) = count;
    *(void **)(self + 8) = arg;
    for (i = 0; i < *(int *)(self + 4); ++i) {
        fn_801B3900(*(char **)self + offset);
        offset += 0xb0;
    }
    *(int *)(self + 0x14) = 5;
}
