// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_800B56C4(int, int *, int, int);
extern unsigned int fn_8012EDDC();
extern void fn_800B4F74(int, int, int);
int fn_800B59D4(int self, int arg)
{
    int list[32];
    unsigned int n;
    unsigned int r;
    int item;

    n = fn_800B56C4(self, list, 0x20, arg);
    if (n != 0) {
        r = fn_8012EDDC();
        item = list[r % n];
        fn_800B4F74(self, **(int **)(item + 0x3bc), -1);
        return item;
    }
    return 0;
}
