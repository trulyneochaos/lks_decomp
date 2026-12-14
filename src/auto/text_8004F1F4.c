// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8014D7F4(void *);
void *fn_8020CF34(void);
void fn_8020DBD4(void *, int);
int fn_8004F1F4(void *self)
{
    int n = fn_8014D7F4(*(void **)((char *)self + 0x10));
    if (n > 0)
        fn_8020DBD4(fn_8020CF34(), n);
    else
        return 0;
}
