// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800EAEB4(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800F65F8(char *self, void *arg)
{
    unsigned int offset;
    unsigned int i;
    unsigned int count;

    i = 0;
    offset = 0;
    count = *(unsigned int *)(self + 4);

    for (; i < count; i++) {
        char *p = (char *)(*(int *)(self + 8) + offset);
        if (*(unsigned char *)(p + 0x194) != 0) {
            fn_800EAEB4(p, arg);
        }
        offset += 0x198;
    }
}
