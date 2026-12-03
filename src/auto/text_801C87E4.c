// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long long u64;
extern const int lbl_804729B0[];
void fn_801C87E4(int id, void *self)
{
    u64 tab[9];
    int i;
    int j;

    for (j = 0; j < 9; j++) {
        tab[j] = lbl_804729B0[j];
    }
    i = 9;
    if (id == ((int *)tab)[0]) {
        i = ((int *)tab)[1];
    }
    if (id == ((int *)tab)[2]) {
        i = ((int *)tab)[3];
    }
    if (id == ((int *)tab)[4]) {
        i = ((int *)tab)[5];
    }
    if (id == ((int *)tab)[6]) {
        i = ((int *)tab)[7];
    }
    if (id == ((int *)tab)[8]) {
        i = ((int *)tab)[9];
    }
    if (id == ((int *)tab)[10]) {
        i = ((int *)tab)[11];
    }
    if (id == ((int *)tab)[12]) {
        i = ((int *)tab)[13];
    }
    if (id == ((int *)tab)[14]) {
        i = ((int *)tab)[15];
    }
    if (id == ((int *)tab)[16]) {
        i = ((int *)tab)[17];
    }
    (*(void (**)(void *, int))(*(char **)self + 0x50))(self, i);
}
