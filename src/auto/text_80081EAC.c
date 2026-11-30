// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80290394(void *p);
extern void __dl__FPv(void *p);
int **dtor_80081EAC(int **p, int f)
{
    if (p != 0) {
        if (*p != 0)
            fn_80290394(p);
        if (p != 0)
            fn_80290394(p);
        if (f > 0)
            __dl__FPv(p);
    }
    return p;
}

