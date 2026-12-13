// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(char *base, void (*f)(char *, int), int stride, int count)
{
    char *p = base + stride * count;

    while (count != 0) {
        p -= stride;
        f(p, -1);
        count--;
    }
}
