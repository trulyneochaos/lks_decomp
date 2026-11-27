// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *p, int n);
extern int fn_80164FFC(void *p, int a, int b);
extern int lbl_805560B8;
void fn_802126E0(void *p, int a)
{
    int r;
    if (*(void **)((char *)p + 4) != 0) {
        r = fn_80166CB8(*(void **)((char *)p + 4), 3);
        if (r != 0) {
            fn_80164FFC((void *)r, a, lbl_805560B8);
        }
    }
}
