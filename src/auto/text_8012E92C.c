// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern void fn_80050988(void *, int, int, int);
extern void fn_802BE78C(void);
extern int fn_802BF6F4(void *, int);
int fn_8012E92C(char *self, unsigned short a, int b)
{
    void (*fn)(void *);
    void *o;
    long long r;

    fn = *(void (**)(void *))(*(char **)(self + 0xc) + 0xc);
    fn(self + 0xc);
    *(unsigned short *)(self + 0x15c) = a;
    *(int *)(self + 0x160) = 0;
    if (lbl_80557568 != 0) {
        if ((o = fn_8005631C(lbl_80557568, 0)) != 0) {
            fn_80050988(o, 3, 0, 0);
        }
    }
    *(int *)(self + 0x168) = b;
    *(int *)(self + 0x16c) = 0;
    fn_802BE78C();
    r = fn_802BF6F4(*(void **)(self + 0x168), b);
    if ((int)r != 0) {
        *(int *)(self + 0x16c) = (int)r;
    }
    return 1;
}
