// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int x;
    int key;
} Entry;

void fn_8033F4B4(void* a, int* b, int n, int c)
{
    int i, j, k;
    int cmp;

    if (n > 1) {
        i = 0;
        j = n - 1;
        k = b[j];
        if (c) {
            cmp = b[i + 1];
            while (cmp > k) {
                i = i + 1;
                cmp = b[i + 1];
            }
            while (b[j] > k) {
                j = j - 1;
            }
        } else {
            cmp = b[i + 1];
            while (cmp < k) {
                i = i + 1;
                cmp = b[i + 1];
            }
            while (b[j] < k) {
                j = j - 1;
            }
        }
        while (i <= j) {
            b[i] = b[j];
            i = i + 1;
            b[j] = cmp;
            j = j - 1;
        }
        fn_8033F4B4(a, b, i, c);
        fn_8033F4B4(a, b + i, n - i, c);
    }
}
