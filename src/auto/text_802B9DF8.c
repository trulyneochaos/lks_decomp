// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80483A98[];
typedef struct Pair {
    void *first;
    void *second;
} Pair;
void *fn_8012FDE8(void *);
Pair fn_800F2DAC(void *, char *);
void fn_802B97FC(unsigned char *, int, int, int, int);

void fn_802B9DF8(int self)
{
    Pair p;

    *(int *)(self + 0x94) = 1;
    *(int *)(self + 0x98) = 0;
    p = fn_800F2DAC(fn_8012FDE8((void *)self), lbl_80483A98);
    *(void **)(self + 0x14) = p.second;
    *(void **)(self + 0x4) = p.first;
    fn_802B97FC((unsigned char *)self + 0x24, 0xff, 0xff, 0x78, 0xff);
}
