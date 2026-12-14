// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int x;
    int key;
    int r;
} Entry;

void fn_8033F4B4(void* a, int* b, int n, int c)
{
    int i, j, k;
    int cmp;

    if (n > 1) {
        i = 0;
        j = n - 1;
        k = b[j + 1];
        if (c) {
            cmp = b[i * 2 + 1];
            while (cmp > k) {
                i = i + 1;
                cmp = b[i * 2 + 1];
            }
            while (b[j * 2 + 1] > k) {
                j = j - 1;
            }
        } else {
            cmp = b[i * 2 + 1];
            while (cmp < k) {
                i = i + 1;
                cmp = b[i * 2 + 1];
            }
            while (b[j * 2 + 1] < k) {
                j = j - 1;
            }
        }
        while (i <= j) {
            b[i * 2] = b[j * 2];
            i = i + 1;
            b[j * 2] = cmp;
            j = j - 1;
        }
        fn_8033F4B4(a, b, i, c);
        fn_8033F4B4(a, b + i * 2, n - i, c);
    }
}
