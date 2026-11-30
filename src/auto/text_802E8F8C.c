// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802CC0A0(void);
extern void *fn_8021A94C(void);
extern unsigned int fn_802E8F84(void);
extern unsigned int *fn_802CAEB0(void *, unsigned int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802E8F8C(void *unused, unsigned int v)
{
    void *list;
    int n;
    unsigned int count, i;
    fn_802CC0A0();
    list = fn_8021A94C();
    n = 0;
    count = fn_802E8F84();
    for (i = 0; i < count; i++) {
        unsigned int t = *fn_802CAEB0(list, i);
        if (t == v) n++;
    }
    return n;
}
