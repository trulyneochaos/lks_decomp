// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804AFE88[];
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void fn_80273D80(void *a, int b, int c);
extern void fn_80273A9C(void *a, int b, void *c);
#pragma use_lmw_stmw on
void fn_8033EC90(char *self, unsigned int a, unsigned int b)
{
    int tbl[3];
    int ax;
    void *h;

    if (a >= 3)
        return;
    if (b >= 4)
        return;
    {
        const int *lvl = (const int *)lbl_804AFE88;
        tbl[0] = lvl[0];
        tbl[1] = lvl[1];
        tbl[2] = lvl[2];
    }
    ax = tbl[a];
    fn_80273D80(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), ax, 0);
    h = *(void **)(self + b * 4 + 0x10);
    if (h != 0) {
        fn_80273A9C(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), ax, h);
    }
    ((int *)(self + 4))[a] = b;
}
