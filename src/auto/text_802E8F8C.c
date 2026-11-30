// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802CC0A0(void);
extern void *fn_8021A94C(void);
extern unsigned int fn_802E8F84(void);
extern unsigned int *fn_802CAEB0(void *, unsigned int);
int fn_802E8F8C(void *unused, unsigned int v)
{
    void *list;
    int n = 0;
    unsigned int count, i;
    fn_802CC0A0();
    list = fn_8021A94C();
    count = fn_802E8F84();
    for (i = 0; i < count; i++) {
        if (*fn_802CAEB0(list, i) == v) n++;
    }
    return n;
}
#pragma use_lmw_stmw on
