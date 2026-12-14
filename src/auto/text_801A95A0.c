// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A95A0(void *self, int **items, int count)
{
    int *pivot, *tmp;
    int left, right;
    if (count > 1) {
        left = 0;
        right = count - 1;
        pivot = items[right >> 1];
        while (left <= right) {
            while (items[left][3] > pivot[3]) {
                left++;
            }
            while (items[right][3] < pivot[3]) {
                right--;
            }
            if (left <= right) {
                tmp = items[left];
                items[left] = items[right];
                items[right] = tmp;
                left++;
                right--;
            }
        }
        fn_801A95A0(self, items, left);
        fn_801A95A0(self, items + left, count - left);
    }
}
