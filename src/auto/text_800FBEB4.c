// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

int fn_80336F78(int *p);
void fn_800FB6C4(void *it, void *arg);
void fn_80318598(void *it, void *a, void *b);
void fn_8031841C(void *it, void *arg);
#pragma use_lmw_stmw on
void fn_800FBEB4(char *self, void *arg)
{
    unsigned int i;
    int off = 0;
    int v;

    if (*(int *)(self + 4) == 0) {
        return;
    }
    switch (*(int *)self) {
    case 1:
        v = *(int *)(*(char **)(self + 4) + 0xec);
        for (i = 0; i < *(unsigned int *)(self + 8); i++, off += 4) {
            int t = fn_80336F78(&v + off);
            fn_800FB6C4(&t, arg);
        }
        break;
    case 2:
        for (i = 0; i < *(unsigned int *)(self + 8); i++, off += 4) {
            char it[4];
            fn_80318598(it, *(void **)(self + 4), *(void **)(*(char **)(self + 0xc) + off));
            fn_8031841C(it, arg);
        }
        break;
    }
}
