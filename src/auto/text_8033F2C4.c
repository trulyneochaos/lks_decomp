#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033F2C4(char *a, unsigned char **b, int c, int d)
{
    unsigned char *t;
    unsigned char *key;
    unsigned char k;
    int i;
    int j;

    if (c <= 1) {
        return;
    }

    i = 0;
    j = c - 1;
    for (;;) {
        key = b[i];
        k = key[0x20];
        if (d != 0) {
            while (b[i][0x20] < k) {
                i++;
            }
            while (b[j][0x20] > k) {
                j--;
            }
        } else {
            while (b[i][0x20] > k) {
                i++;
            }
            while (b[j][0x20] < k) {
                j--;
            }
        }
        if (i > j) {
            break;
        }
        t = b[i];
        b[i] = b[j];
        b[j] = t;
        i++;
        j--;
    }
    fn_8033F2C4(a, b, i, d);
    fn_8033F2C4(a, b + i, c - i, d);
}
