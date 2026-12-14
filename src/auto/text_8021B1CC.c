// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
void fn_8021B1CC(void *self)
{
    int list;
    unsigned int i;
    void *node;
    int field;
    unsigned int count;
    int *n;
    char *p;

    list = fn_8023E494();
    count = fn_80242B9C();
    n = (int *)((char *)self + 0xa58);
    *n = 0;
    for (i = 0; i < count; i++) {
        node = (void *)fn_802428F8(list, i);
        field = fn_80242800(list, i);
        if (*(unsigned short *)((char *)node + 2) == 3) {
            p = (char *)self + *n * 8;
            *(void **)(p + 0xf0) = node;
            *(int *)((char *)self + *n * 8 + 0xf4) = field;
            *n += 1;
        }
    }
}
