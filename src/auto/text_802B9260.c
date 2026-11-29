// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_80166698();
extern void fn_80166BFC(void *, int, int);

void fn_802B9260(char *self)
{
    if (*(int *)(self + 4) != 0 && *(unsigned char *)(self + 0xc) > 1) {
        fn_80166BFC(fn_80166698(), *(int *)(self + 8), 5);
    }
}
