// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A949C(void *self, int **items, int count)
{
    if (count > 1) {
        int *pivot;
        int i = 0, j = count - 1;
        pivot = items[(unsigned int)j >> 1];
        while (i <= j) {
            while (items[i][3] < pivot[3]) i++;
            while (items[j][3] > pivot[3]) j--;
            if (i <= j) {
                int *tmp = items[i];
                items[i] = items[j];
                items[j] = tmp;
                i++;
                j--;
            }
        }
        fn_801A949C(self, items, i);
        fn_801A949C(self, items + i, count - i);
    }
}
