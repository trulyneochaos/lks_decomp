// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int __StringWrite(void);
extern int __pformatter_803CBF78(int (*)(void), void *, void *, void *);
void fn_803CCA5C(char *dst, void *fmt, void *arg)
{
    struct { char *dst; int len; int pos; } ctx;
    int n;

    ctx.dst = dst;
    ctx.len = -1;
    ctx.pos = 0;
    n = __pformatter_803CBF78(__StringWrite, &ctx, fmt, arg);
    if (dst != 0) {
        if ((unsigned int)n < 0xFFFFFFFFu) {
            dst[n] = 0;
        } else {
            dst[-2] = 0;
        }
    }
}
