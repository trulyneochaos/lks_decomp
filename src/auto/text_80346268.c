// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memset(void *, int, unsigned int);
int fn_80166CB8(int, int);
int fn_80166698(void);
int fn_80168024(int, int);
void fn_80346268(int *self)
{
    int r;
    if (self[1] == 0) {
        r = 0;
    } else {
        r = fn_80166CB8(self[1], 0x7f) != 0;
    }
    if (r == 0) {
        fn_80168024(fn_80166698(), 0x7f);
        self[2] = 1;
        memset((self + 3), 0, 8);
    }
}
