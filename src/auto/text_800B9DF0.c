// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800ED600();
extern int fn_800F1DD4(void*, float, int);
int fn_800B9DF0(void* p, int n, float v)
{
    void* r = fn_800ED600();
    if (r != 0) {
        return fn_800F1DD4(r, v, n);
    }
    return 0;
}
