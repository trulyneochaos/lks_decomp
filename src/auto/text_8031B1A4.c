// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8031DAD4(void *a, int *b);
int fn_8031B1A4(void *a, int *b)
{
    if (b != 0 && b[1] == 0) {
        return fn_8031DAD4(a, b);
    }
    return 0;
}
