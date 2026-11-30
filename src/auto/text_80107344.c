// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8010729C(void *, unsigned int);
extern void fn_80109FD8(void *, void *);
extern void fn_801072BC(void *);
extern void fn_80072A80(void *);
void fn_80107344(char *p)
{
    void *o;
    unsigned int i;
    for (i = 0; i < 9; i++) {
        o = fn_8010729C(p, i);
        if (o != 0) fn_80109FD8(o, p + 0xbb4);
    }
    fn_80072A80(p + 0xbb4);
    fn_801072BC(p);
}
