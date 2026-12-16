// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef int (*cmp_t)(int a, int b);

extern int lbl_80556C18;
extern int lbl_80556C1C;
extern void fn_803220A8(int *lo, int *hi, cmp_t cmp, int *base);
extern void fn_80321D30(int *lo, int *hi, cmp_t cmp);

void fn_803219B8(int *a, int *b, cmp_t cmp)
{
    int n = (b - a);
    int *lo = a;
    int *hi = b;

    if (n > 1 && n <= 20) {
        int *i;
        int t;

        if (a != b) {
            int *last = b - 1;
            for (i = a; i != last; i++) {
                int *j = i;
                int *k = i;
                k++;
                while (k != b) {
                    if (cmp(*k, *j) != 0) {
                        j = k;
                    }
                    k++;
                }
                if (j != i) {
                    t = *i;
                    *i = *j;
                    *j = t;
                }
            }
        }
        return;
    }

    for (;;) {
        int m = (hi - lo);
        int k;

        if (m <= 1) {
            break;
        }
        k = lbl_80556C18;
        {
            int kk = k + 1;
            if (kk >= 5) {
                k = kk - 5;
            }
        }
        {
            int *i = lo + ((m >> 1) + k);
            int *j = lo + ((m >> 1) - k);

            fn_803220A8(lo, hi, cmp, j);
        }

        {
            int *p = lo;
            int *q = hi - 1;
            int t;

            while (p < q) {
                if (cmp(*p, *q) == 0) {
                    break;
                }
                p++;
            }
            while (p < q) {
                if (cmp(*p, *q) != 0) {
                    break;
                }
                q--;
            }
            if (p < q) {
                t = *p;
                *p = *q;
                *q = t;
                p++;
            }
            if (p == lo) {
                break;
            }
            {
                int delta = p - lo;
                int rest = hi - p;
                if (delta < rest) {
                    fn_80321D30(lo, p, cmp);
                    lo = p;
                } else {
                    fn_80321D30(p, hi, cmp);
                    hi = p;
                }
            }
        }
    }
}
