// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int strcmp(const char *, const char *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8033EDF4(void *self, char ***a, int n, int asc)
{
    char **left, **right, **pivot;
    char *key;
    int i, j;
    if (n <= 1) return;
    j = n - 1;
    i = 0;
    pivot = a[(unsigned)j >> 1];
    while (i <= j) {
        if (asc) {
            key = pivot[2];
            while (strcmp((left = a[i])[2], key) < 0) i++;
            while (strcmp((right = a[j])[2], key) > 0) j--;
        } else {
            key = pivot[2];
            while (strcmp((left = a[i])[2], key) > 0) i++;
            while (strcmp((right = a[j])[2], key) < 0) j--;
        }
        if (i <= j) {
            a[i++] = right;
            a[j--] = left;
        }
    }
    fn_8033EDF4(self, a, i, asc);
    fn_8033EDF4(self, a + i, n - i, asc);
}
