// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557958;
void fn_801C4094(char *self)
{
    unsigned int i;
    lbl_80557958 = (lbl_80557958 + 1) % 60;
    for (i = 0; i < *(unsigned int *)(self + 4); i++) {
        void *p = *(void **)(*(int *)(self + 8) + i * 4);
        if (p != 0)
            fn_801C2064(p);
    }
}
