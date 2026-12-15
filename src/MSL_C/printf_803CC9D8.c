#pragma use_lmw_stmw on
extern int __StringWrite(void);
extern unsigned int __pformatter_803CBF78(int (*)(void), void *, void *, void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int vsnprintf(char *s, unsigned int n, void *fmt, void *arg)
{
    struct { char *s; unsigned int n; int pos; } ctx;
    unsigned int r;

    ctx.s = s;
    ctx.n = n;
    ctx.pos = 0;
    r = __pformatter_803CBF78(__StringWrite, &ctx, fmt, arg);
    if (s != 0) {
        if (r < n) {
            s[r] = 0;
        } else if (n != 0) {
            *(s + n - 1) = 0;
        }
    }
    return r;
}
