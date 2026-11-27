// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *p, int n);
extern int fn_80164BD8(void *p, int a, int b);
extern int lbl_805566F8;
void fn_802B92B0(void *p, int a)
{
    int r;
    if (*(void **)((char *)p + 4) != 0) {
        r = fn_80166CB8(*(void **)((char *)p + 4), *(int *)((char *)p + 8));
        if (r != 0) {
            fn_80164BD8((void *)r, a, lbl_805566F8);
        }
    }
}
