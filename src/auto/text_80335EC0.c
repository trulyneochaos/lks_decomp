// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern unsigned int fn_8012BD90(void *);
extern int fn_803360E4(void *);
extern int fn_8033605C(void *);
extern int fn_80335F68(void *, unsigned int);
extern int fn_80336728(int *, int *, int *, int *);
#pragma use_lmw_stmw on
int fn_80335EC0(void *self, const int *arg)
{
    unsigned int n = fn_8012BD90(self);
    unsigned int i;
    unsigned int count = 0;

    for (i = 0; i < n; i++) {
        int a, b, c, d;
        d = fn_803360E4(self);
        c = fn_8033605C(self);
        b = *arg;
        a = fn_80335F68(self, i);
        if (fn_80336728(&a, &b, &c, &d))
            count++;
    }
    return count == n;
}
