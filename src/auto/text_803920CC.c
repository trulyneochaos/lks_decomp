// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(int, void *);
int fn_803920CC(void *a, void *b)
{
    int h;

    if (*(short *)((char *)a + 0xc) != *(short *)((char *)b + 0x114)) {
        return 0;
    }
    h = *(int *)((char *)a + 0x10);
    if (h != 0) {
        if (fn_80090AD4(h, (char *)b + 0x20) != 0) {
            return 0;
        }
    }
    return 1;
}
