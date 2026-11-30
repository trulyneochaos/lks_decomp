// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8008A3A0(void);
extern void fn_803C552C(void *, void *, int, int);
extern void __dl__FPv(void *);
void *fn_8008A3E0(char *p, int f)
{
    if (p != 0) {
        fn_803C552C(p + 8, fn_8008A3A0, 0x38, 4);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
