// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8019BAA0(void);
extern void* fn_8019E3F0(void*, int);
extern void fn_80222564(void*, int);
int fn_8017DC9C(void)
{
    void* p = fn_8019E3F0(fn_8019BAA0(), 0x1f);
    if (p != 0) {
        fn_80222564(p, 0);
    }
    return 1;
}
