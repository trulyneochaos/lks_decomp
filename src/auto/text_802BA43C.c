// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Pair {
    void *first;
    void *second;
} Pair;

extern int fn_8012FDE8();
extern char lbl_80483A98[];
extern Pair fn_800F2DAC(void *, char *);
void fn_802BA43C(int *self)
{
    Pair a;

    self[0x94 / 4] = 1;
    self[0x98 / 4] = 0xa;
    a = fn_800F2DAC((void *)fn_8012FDE8(), lbl_80483A98 + 0x38);
    *(void **)(self + 3) = a.first;
    *(void **)(self + 7) = a.second;
}
