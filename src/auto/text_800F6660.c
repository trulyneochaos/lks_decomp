// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_800EB4E0(char *, void *);
extern void fn_800EB59C(char *);
void fn_800F6660(char *self, void *arg)
{
    unsigned int offset;
    unsigned int count;
    unsigned int i;

    i = 0;
    offset = 0;
    count = *(unsigned int *)(self + 4);

    for (; i < count; i++) {
        char *p = (char *)(*(int *)(self + 8) + offset);
        if (*(unsigned char *)(p + 0x194) != 0) {
            fn_800EB4E0(p, arg);
            fn_800EB59C((char *)(*(int *)(self + 8) + offset));
        }
        offset += 0x198;
    }
}
