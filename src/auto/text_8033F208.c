// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033F4B4(void *self, void *list, int count, int x);
void fn_800721F4(void *a, void *b, unsigned long c);
void fn_8033F208(void *self, int *list, int count, int value)
{
    int buf[306];
    int i;
    int j;
    int k;

    fn_8033F4B4(self, list, count, 0);
    fn_800721F4(buf, list, count << 2);
    j = 0;
    for (i = 0; i < count; i++) {
        if (value == *(int *)(list[i] + 4)) {
            k = 0;
            for (i = 0; i < count; i++) {
                int t = k + j;
                if (t >= count)
                    t -= count;
                k++;
                list[i] = buf[t];
            }
            return;
        }
        j++;
    }
}
