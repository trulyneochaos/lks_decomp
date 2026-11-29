// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int (*lbl_8049925C[])(int *, int, int);
int fn_80093994(int *type, int arg1, int arg2)
{
    int (*handler)(int *, int, int) = lbl_8049925C[*type];
    if (handler)
        return handler(type, arg1, arg2);
    return 0;
}
