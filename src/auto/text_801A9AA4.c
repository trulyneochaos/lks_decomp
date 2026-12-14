// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A9AA4(void *self, unsigned int **items, int count)
{
    if (count > 1) {
        unsigned int *pivot;
        int i = 0, j = count - 1;
        pivot = items[(unsigned int)j >> 1];
        while (i <= j) {
            while (items[i][6] < pivot[6]) i++;
            while (items[j][6] > pivot[6]) j--;
            if (i <= j) {
                unsigned int *tmp = items[i];
                items[i] = items[j];
                items[j] = tmp;
                i++;
                j--;
            }
        }
        fn_801A9AA4(self, items, i);
        fn_801A9AA4(self, items + i, count - i);
    }
}
