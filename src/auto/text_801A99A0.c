// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A99A0(void *self, int **items, int count)
{
    if (count > 1) {
        int *pivot;
        int left = 0;
        int right = count - 1;
        pivot = items[right >> 1];

        while (left <= right) {
            while (items[left][2] > pivot[2])
                left++;
            while (items[right][2] < pivot[2])
                right--;
            if (left <= right) {
                int *temp = items[left];
                items[left] = items[right];
                items[right] = temp;
                left++;
                right--;
            }
        }
        fn_801A99A0(self, items, left);
        fn_801A99A0(self, items + left, count - left);
    }
}
