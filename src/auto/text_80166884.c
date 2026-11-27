// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_801668E0(void*);
void* fn_80166884(void** p)
{
    void* n = *p;
    if (n == 0) {
        return 0;
    }
    while (fn_801668E0(n) != 0) {
        n = fn_801668E0(n);
    }
    return n;
}
