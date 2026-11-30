// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801C24A4(void *);
void fn_801C4130(char *self)
{
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(self + 4); i++) {
        void *p = *(void **)(*(int *)(self + 8) + i * 4);
        if (p != 0)
            fn_801C24A4(p);
    }
}
