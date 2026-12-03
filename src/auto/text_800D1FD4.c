// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma opt_proc_dont_save (1)
void fn_800D1FD4(char *self)
{
    void *a = (void *)fn_800AEE70();
    unsigned int i;

    for (i = 0; i < 0x1e; i++) {
        int b = fn_800B4634(a, i);
        if (b != 0 && fn_80059C48() != 0) {
            int id = *(int *)(b + 0x288);
            if (*(int *)(self + 0x4c) != id && *(int *)(self + 0x50) != id && *(int *)(self + 0x54) != id) {
                fn_8011DF48(b);
            }
        }
    }
}
