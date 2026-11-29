// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8009973C(unsigned int **a, unsigned int *q, int *r)
{
    *q = **a / 10;
    *r = **a - *q * 10 + 1;
}
