// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *p, int n);
extern void fn_80164BD8(void *p, int a, void *b);
extern void fn_80166BFC(void *p, int a, int b);
extern char lbl_80474B14[];
void fn_80212300(char *self)
{
    int r;

    if (*(void **)(self + 4) != 0) {
        r = fn_80166CB8(*(void **)(self + 4), 3);
        if (r != 0) {
            fn_80164BD8((void *)r, 0, &lbl_80474B14);
            fn_80166BFC(*(void **)(self + 4), 3, 5);
            fn_80164BD8((void *)r, 1, &lbl_80474B14);
        }
    }
}
