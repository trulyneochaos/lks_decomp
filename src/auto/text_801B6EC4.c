// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D9398[];
extern int fn_80158654(void);
extern int fn_801B6F7C(int a, int b, int c);
int fn_801B6EC4(int self, int idx)
{
    int p;
    int q;
    int r;

    p = *(int *)(lbl_804D9398 + 0x28) + idx * 0x150;
    if (p == 0)
        return 0;
    q = p + 8;
    if (q == 0)
        return 0;
    if (*(int *)(p + 4) == 0)
        return 0;
    r = fn_80158654();
    if (fn_801B6F7C(self, q, *(int *)(r + idx * 0x78 + 0x47c)) == 0)
        return 0;
    *(unsigned char *)(self + 0x88) = idx;
    return 1;
}
