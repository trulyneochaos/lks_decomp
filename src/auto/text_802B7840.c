// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8005FE94(int);
extern void *fn_8019BDF8(void);
extern void fn_8023913C(void *, void *, void *);

void fn_802B7840(void *a, void *b)
{
    void *r;

    fn_8005FE94(0);
    r = fn_8019BDF8();
    fn_8023913C(r, a, b);
}
