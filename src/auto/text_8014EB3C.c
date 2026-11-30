// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void fn_8014EB3C(int *arr, int base)
{
    int i;
    int off = 0;
    for (i = 0; i < 0x144; i++) {
        *(int *)(arr[i] + 0xe8) = base + off;
        off += 0x1c4;
    }
}
int fn_8014EB68(int *arr, int id)
{
    int i;
    int n = 0;
    for (i = 0; i < 0x144; i++, arr++) {
        int *e = *(int **)(*arr + 0xe8);
        if (e[0] > 0 && id == e[0xc]) {
            n++;
        }
    }
    return n;
}

int fn_8014EBA8(int *arr, int id, short *out, int max)
{
    int i;
    int n = 0;
    int o = 0;
    for (i = 0; i < 0x144; i++) {
        int *e = *(int **)(arr[i] + 0xe8);
        if (e[0] > 0 && id == e[0xc]) {
            n++;
            *(short *)((char *)out + o) = *(short *)(e + 1);
            o += 2;
            if (n >= max) {
                return n;
            }
        }
    }
    return n;
}
#pragma optimize_for_size reset
